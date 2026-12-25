// variant A (106-byte thunks): retail TU was compiled /Ot (favor speed) -- the TLS slot address
// is formed as `mov edx,0x768 / mov rdi,[tlsblk] / add rdi,rdx` and held in rdi.  Build: -EHs -Ot.
#pragma optimize("t", on)
#include "static_init_groups.h"
#include "register_settings_3.inc"
