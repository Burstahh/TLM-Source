# Fork Notes

## Preserve these behaviors

- Gear quantity patched must remain `0` unless a fork implements and validates a safe replacement design.
- Accessories quantity patched must remain `0`.
- Breakables quantity and DropChance patched must remain `0/0`.
- GearDropChance and AccessoriesDropChance must remain independently functional.
- Source-control systems must retain final-say over direct item identity.
- Alchemy overlap items must be resolved before Food where intended.
- Golden Goose Egg and Golden Apple remain Money.
- Long Horn/deer antler and short horn remain Skinning.
- Broad camp farm seed/phase rows, broad collect/scenecollector rows, and unvalidated Gimmick expansion must remain excluded.
- Runtime backup and restore must be armed before payload replacement and verified after game close.
- The report filename must remain versioned.

## Build method

Use the exact Clang/lld-link method documented in `BUILDING.md`.

## Future redesign

The current release includes safety and protection logic accumulated over earlier versions. A future rewrite should prefer positive curated coverage: unknown items and sources should never become patch candidates.

Keep these concepts separate in reporting and implementation:

- Runtime patched rows/fields
- Unique item identities
- Source ownership and final routing

## Game updates

Hard-coded references, table layouts, record-relative offsets, stock values, and archive metadata can change after a game update. Never relabel a build for a new game version based only on a successful launch.

## Static JSON presets

The JSON fallback is a separate static-offset system. It must be rebuilt and tested independently for each game version. A clean ASI result does not prove the JSON presets are safe.
