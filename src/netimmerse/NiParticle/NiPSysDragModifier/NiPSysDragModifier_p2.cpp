// NiPSysDragModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysDragModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysDragModifier.cpp.
#include "mem_context.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysDragModifier.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"

MADE_BY(NiPSysDragModifier, 0x50, 140fad1e0);

struct MemoryManager;
// module TLS +0x768: the allocation-tag word
// sub_140fac7a0  name: NiPSysDragModifier::CopyMembers  // src: FO4_PDB (NiPSysDragModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int NiPSysDragModifier::CopyFrom(NiPSysDragModifier* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fac7a0);
    // Base-class copy first (NiPSysModifier::CopyMembers), then the drag fields (pkDragObj..falloff) are copied as raw dwords.
    this->CopyMembers(pkDest, kCloning);
    pkDest->dragAxis.x = this->dragAxis.x;
    pkDest->dragAxis.y = this->dragAxis.y;
    pkDest->dragAxis.z = this->dragAxis.z;
    pkDest->percentage = this->percentage;
    pkDest->range = this->range;
    unsigned int falloffBits = *(unsigned int*)&this->falloff;  // this: GUESS (medium)
    *(unsigned int*)&pkDest->falloff = falloffBits;
    return falloffBits;  // this: GUESS (low)
}

// sub_140fad250  name: NiPSysDragModifier::Create  // src: GUESS (confidence: medium) (0x50-byte alloc, folder name)
// Makes one NiPSysDragModifier.
// static
NiPSysDragModifier* NiPSysDragModifier::Create() {
    SKD_FN(140fad250);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysDragModifier*)new made::NiPSysDragModifier;
}
