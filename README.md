# lpcid

An userspace PCIe driver made for Lumen kernel

## Building standalone

```sh
make
```

`USERLIB_PATH` in `lpcid.conf` points at `../Lumen/include`, which is where
`<lumen/user/syslib.h>` comes from. Override it if the kernel lives elsewhere.

## Layout

`linker.ld` places the image at `0x400000`, the same base as the init program and
the shell. Lumen enters a flat binary at its link base, so `_start` has to land
at offset 0 of `lpcid.bin`.
