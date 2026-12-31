// NiTriStrips: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriStrips.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTriStrips.cpp.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/NiTriBasedGeom.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NiTriStrips.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a4f418[];
// 140cde250
// sub_140f19d90  name: NiTriStrips::Create  // src: GUESS (confidence: high) (TLS alloc tag 0x3D, 0x138-byte alloc, vtable store)
// NiTriStrips factory: TLS-tagged MM allocate (0x138) + sub-init + vtable set; returns object or null.
// static
NiTriStrips* NiTriStrips::Create_140f19d90() {
    SKD_FN(140f19d90);
    AutoMemContext tag(MC_GB_SYSTEM);  // src: GUESS (medium) (RAII restore of alloc tag)
    NiTriStrips* obj = (NiTriStrips*)MemoryManager::Instance().Allocate(0x138ULL, 0, false);  // src: GUESS (high)
    NiTriStrips* created;  // src: GUESS (medium) (returned object or null)
    if (obj) {
        obj->Construct_140f1f450();
        (*(void**)obj) = NiTriStrips_vftable;  // set vtable at offset 0
        created = obj;
    } else {
        created = nullptr;
    }
    return created;  // src: GUESS (low)
}
