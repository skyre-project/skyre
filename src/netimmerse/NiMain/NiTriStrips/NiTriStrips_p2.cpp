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
#include "new_object.h"

extern "C" char DAT_141a4f418[];
MADE_BY(NiTriBasedGeom, 0x138, 140f1f450);
namespace made {
namespace {
struct NiTriStrips : NiTriBasedGeom {
    __forceinline NiTriStrips() { vtable = NiTriStrips_vftable; }
};
}
}  // namespace made
struct MemoryManager;
extern "C" char DAT_141a4f418[];
// 140cde250
// sub_140f19d90  name: NiTriStrips::Create  // src: GUESS (confidence: high) (TLS alloc tag 0x3D, 0x138-byte alloc, vtable store)
// Makes one NiTriStrips.
// static
NiTriStrips* NiTriStrips::Create_140f19d90() {
    SKD_FN(140f19d90);
    AutoMemContext context(MC_GB_SYSTEM);
    return (NiTriStrips*)new made::NiTriStrips;
}
