// NiPSysSphereEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysSphereEmitter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysSphereEmitter.cpp.
#include "types/NiPSysSphereEmitter.h"
struct NiPSysVolumeEmitter;
extern "C" unsigned int NiPSysVolumeEmitter_CopyMembers(NiPSysVolumeEmitter*, NiPSysVolumeEmitter*, void*);  // 140fc0300

// sub_140fb9ae0  name: NiPSysSphereEmitter::CopyMembers  // src: FO4_PDB (NiPSysSphereEmitter::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140fb9ae0: call sub_140fc0300, then copy dword [a1+0x78] to [a2+0x78] and return it
// The header's unk78 is a float, but this copies a raw dword, so the access stays as an unsigned int at offset 0x78.
unsigned int NiPSysSphereEmitter::CopyMembers(NiPSysSphereEmitter* pkDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb9ae0);
    NiPSysVolumeEmitter_CopyMembers(this, pkDest, kCloning);
    unsigned int copiedValue = *(unsigned int*)&this->emitterRadius;  // src: GUESS (medium)
    *(unsigned int*)&pkDest->emitterRadius = copiedValue;
    return copiedValue;  // src: GUESS (low)
}
