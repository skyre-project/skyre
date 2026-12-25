// NiPSysBoxEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysBoxEmitter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysBoxEmitter.cpp.
#include "types/NiPSysBoxEmitter.h"
struct NiPSysVolumeEmitter;
extern "C" unsigned int NiPSysVolumeEmitter_CopyMembers(NiPSysVolumeEmitter*, NiPSysVolumeEmitter*, void*);  // 140fc0300

// sub_140fa9280  name: NiPSysBoxEmitter::CopyMembers  // src: FO4_PDB (NiPSysBoxEmitter::CopyMembers, exact hash of the masked bytes, unique on both sides)
unsigned int NiPSysBoxEmitter::CopyMembers(NiPSysBoxEmitter* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fa9280);
    (void)kCloning;
    // Base-class copy first, then the emitter-specific fields.
    NiPSysVolumeEmitter_CopyMembers(this, pkDest, (void*)kCloning);
    // Fields are copied as raw 32-bit words, so the float members are read and written as integers.
    pkDest->emitterWidth = this->emitterWidth;
    pkDest->emitterHeight = this->emitterHeight;
    unsigned int value = *(unsigned int*)&this->emitterDepth;  // this: GUESS (low)
    *(unsigned int*)&pkDest->emitterDepth = value;
    return value;  // this: GUESS (low)
}
