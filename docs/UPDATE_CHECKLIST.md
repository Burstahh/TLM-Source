# Game Update Checklist

Use this checklist before claiming support for another Crimson Desert version.

## 1. Capture a clean basis

- Steam-verify the game.
- Capture the fresh active archive data for the relevant numbered archive.
- Capture fresh `meta/0.papgt`, `meta/0.pathc`, and `meta/0.paver`.
- Keep raw and extracted copies labeled with the exact game version.

## 2. Compare critical tables

Review at minimum:

- `dropsetinfo.pabgb`
- `gimmickinfo.pabgb`
- `iteminfo.pabgb`
- `buffinfo.pabgb`

Check record shapes, stock values, key references, compressed sizes, and relative-offset assumptions.

## 3. Run the ASI on verified files

- Build with `build_release.cmd`.
- Start with `BoostModifiedRows=0`.
- Enable `DebugLog=True` for the first audit.
- Confirm the versioned report is created.
- Confirm warnings/errors are `0/0`.
- Confirm PAMT/PAPGT updates succeed.

## 4. Verify expected behavior

- Gear quantity patched: `0`
- Accessories quantity patched: `0`
- Breakables quantity/DropChance patched: `0/0`
- Source-control routing counts remain plausible
- Alchemy and Food counts remain plausible
- ResourceNode fields remain plausible
- Trust/BuffInfo changes remain plausible

Stable counts are useful but are not proof by themselves.

## 5. In-game tests

Test representative paths:

- Direct Food loot
- Alchemy plant/material
- ResourceNode ore/timber/herb
- Chest
- Searchable Container
- Shrine/RestArea reward
- Money
- Skinning
- Gear and Accessory quantity behavior
- NPC Trust, Pet Trust, and Horse EXP where practical

## 6. Restore test

- Close the game normally.
- Confirm the report records successful restoration.
- Confirm temporary TLM backups are removed.
- Steam-verify if any rollback failure occurs.

## 7. JSON fallback

Rebuild static JSON presets separately from the new extracted files. Validate original bytes, then test in game. Never assume ASI compatibility implies JSON compatibility.

## 8. Release package

- Confirm the ASI has a non-zero PE entry point.
- Package only ASI + INI + README at ZIP root.
- Update version strings, README, changelog, and compatibility wording.
