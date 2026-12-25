// BSMasterParticleSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMasterParticleSystem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSMasterParticleSystem.cpp.
#include "types/NiNode.h"
#include "types/BSMasterParticleSystem.h"
#include "types/NiCloningProcess.h"

// sub_140ffb1b0  name: BSMasterParticleSystem::CopyMembers  // src: FO4_PDB (BSMasterParticleSystem::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_140ffb1b0: call sub_140ee14a0(a1,a2,a3), then copy word [a1+0x162] to [a2+0x162]; returns that word.
long long BSMasterParticleSystem::CopyMembers(BSMasterParticleSystem* apDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140ffb1b0);
    this->NiNode::CopyMembers(apDest, arCloneData);
    unsigned short w = this->maxEmitterObj;  // src: GUESS (high)
    apDest->maxEmitterObj = w;
    return w;
}
