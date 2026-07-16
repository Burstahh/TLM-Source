# Architecture

## Overview

Trusty Loot Multiplier is a freestanding Win64 DLL loaded as an ASI. It does not link the C runtime. Kernel32 imports are supplied through `TrustyLootMultiplier_imports_kernel32.s`.

The implementation is contained in one C translation unit so the release build remains reproducible with the command line documented in `BUILDING.md`.

## Startup flow

1. `DllMain` initializes imported Kernel32 function pointers.
2. TLM resolves the game directory, INI path, and report path.
3. Leftover TLM backups from an interrupted session are restored.
4. The active supported archive is discovered across DMM `dmm*` overlays and numbered archive directories.
5. Supported tables are decompressed and patched in memory.
6. Changed payloads are recompressed and written back.
7. PAMT compressed-size/hash data and the meta PAPGT hash are updated.
8. A versioned Markdown report is written.
9. On normal game close, the original archive and meta files are restored and temporary backups are deleted.

If a critical patch or hash update fails, TLM attempts immediate rollback.

## Patched table families

- DropSet
- Gimmick / ResourceNodes
- ItemInfo
- BuffInfo

## Routing layers

### Exclusions

Known quest/static/scripted, furniture/prop, unsafe gear, fish/bug/catch, and other sensitive paths are left vanilla.

### Source-control final-say

After exclusion checks, source-owned systems override direct item identity:

- Breakables
- Chests
- Containers
- Shrine/RestArea rewards
- ResourceNodes

This prevents an item inside a source-owned reward from using the wrong item-category multiplier.

### Direct item identity

Outside source-control systems, curated item references route to Alchemy, Food, Gathering, Gear, Accessories, Money, Seeds, Skinning, TradeGoods, Ammo, and AbyssRewards.

Alchemy is evaluated before Food for curated overlap items. Generic remains a fallback and uses the internal identifier `CAT_COMBAT`.

## Quantity and DropChance

Quantity and DropChance are separate controls. Gear and Accessories keep vanilla quantity while retaining independent DropChance controls. Breakables remain vanilla for both quantity and DropChance.

## Compatibility Mode

`BoostModifiedRows=0` patches stock-matched supported rows only.

`BoostModifiedRows=1` allows recognized supported modified rows to be raised when the compatibility matcher can validate them. It does not make unknown rows safe and does not guarantee compatibility with every overlapping mod.

## Reporting

The report contains:

- A Nexus support block below 5,000 characters.
- Active INI values.
- Runtime patched row/field counts.
- De-duplicated unique item identity counts.
- Routing, compatibility, patch, restore, and timing details when debug reporting is enabled.

Runtime patched counts and unique item identity counts are different metrics.
