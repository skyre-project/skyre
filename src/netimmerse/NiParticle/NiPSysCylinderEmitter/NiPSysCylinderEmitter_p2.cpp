// NiPSysCylinderEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysCylinderEmitter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysCylinderEmitter.cpp.
#include "mem_context.h"
#include "types/NiPSysCylinderEmitter.h"
#include "types/MemoryManager.h"
#include "types/NiPSysVolumeEmitter.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "new_object.h"
struct NiPSysVolumeEmitter;
extern "C" unsigned int NiPSysVolumeEmitter_CopyMembers(NiPSysVolumeEmitter*, NiPSysVolumeEmitter*, void*);  // 140fc0300
struct MemoryManager;
extern "C" char DAT_141a5ff68[];
// 140cde250
// sub_140f9f3a0  name: NiPSysCylinderEmitter::CopyMembers  // src: FO4_PDB (NiPSysCylinderEmitter::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int NiPSysCylinderEmitter::CopyMembers(NiPSysCylinderEmitter* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f9f3a0);
    NiPSysVolumeEmitter_CopyMembers(this, pkDest, (void*)kCloning);
    pkDest->emitterRadius = this->emitterRadius;
    unsigned int value = *(unsigned int*)&this->emitterHeight;  // this: GUESS (medium)
    *(unsigned int*)&pkDest->emitterHeight = value;
    return value;  // this: GUESS (low)
}

MADE_BY(NiPSysVolumeEmitter, 0x80, 140fc05f0);
namespace made {
namespace {
struct NiPSysCylinderEmitter : NiPSysVolumeEmitter {
    __forceinline NiPSysCylinderEmitter() {
        ::NiPSysCylinderEmitter* obj = (::NiPSysCylinderEmitter*)this;
        (*(void**)obj) = NiPSysCylinderEmitter_vftable;
        obj->emitterRadius = 0;
        obj->emitterHeight = 0;
    }
};
}
}  // namespace made

// sub_140f9f960  name: NiPSysCylinderEmitter::Create  // src: GUESS (confidence: medium) (allocates 0x80-byte object under tag 0x42)
// Makes one NiPSysCylinderEmitter.
// static
NiPSysCylinderEmitter* NiPSysCylinderEmitter::Create() {
    SKD_FN(140f9f960);
    AutoMemContext context(MC_GB_PARTICLES);
    return (NiPSysCylinderEmitter*)new made::NiPSysCylinderEmitter;
}
