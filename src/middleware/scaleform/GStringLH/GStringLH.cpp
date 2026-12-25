// GStringLH: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GStringLH.h
#include "types/GStringLH.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420cce00[];
extern "C" volatile long DAT_1420cce08;

// sub_140cfd1b0  name: GStringLH::GStringLH  // src: FO4_PDB (order: Scaleform::StringLH::StringLH; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 31, here 31)
// sub_140cfd1b0: increments refcount on DAT_1420cce00 (+8) and stores tagged pointer (| 1) into *a1.
uintptr_t* GStringLH::Construct_140cfd1b0() {
    SKD_FN(140cfd1b0);
    uintptr_t* slot /* src: GUESS (medium) */ = (uintptr_t*)this;
    _InterlockedExchangeAdd(&g_GString_data, 1);
    // Low bit set on the stored pointer; presumably a tag flag.
    *slot = reinterpret_cast<uintptr_t>(Scaleform_String_NullData) | 1;
    return slot;  // src: GUESS (low)
}
