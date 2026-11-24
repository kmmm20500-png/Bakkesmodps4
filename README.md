# BakkesPS4 starter project

Target details supplied:
- PS4 firmware: 14.02
- GoldHEN
- Rocket League title ID: CUSA01433
- Rocket League version: 02.79
- Standard game installation
- Development device: Android phone

## Important status

This ZIP contains editable source/configuration scaffolding only. It is **not**
a compiled `.prx`, cannot be installed on the PS4, and does not currently
change cars, decals, wheels, or goal explosions.

The `plugin.ini` values are placeholders for project organization. GoldHEN
and Rocket League do not automatically recognize this file as a plugin
manifest.

## What is still needed

1. A PS4-compatible development toolchain and headers.
2. A verified, supported way to load a native plugin for this exact setup.
3. Game-version-specific integration for Rocket League 02.79.
4. Testing on the target console.

Do not rename a source file to `.prx`; that does not compile it.
