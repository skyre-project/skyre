// name: `anonymous namespace'::BSScaleformSysMemMapper::ReleaseAddrSpace  // src: FO4_PDB (order: between 141172420 and 141172f90; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 28)
// sub_141172ab0: releases a committed/reserved region with VirtualFree(p, 0, MEM_RELEASE); returns 1.
#include "types/_A0x3b91968a__BSScaleformSysMemMapper.h"
#include <windows.h>

// Opaque_141172ab0_region: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141172ab0_region;

extern "C" char sub_141172ab0(_A0x3b91968a__BSScaleformSysMemMapper* self /* src: GUESS (low) */, Opaque_141172ab0_region* region /* src: GUESS (medium) */) {
    // MEM_RELEASE requires dwSize == 0; the region must be the base address from VirtualAlloc.
    VirtualFree(region, 0, MEM_RELEASE);
    return 1;
}
