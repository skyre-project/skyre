// CombatTargetLocationAngle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetLocationAngle.h
#include "types/CombatTargetLocationAngle.h"
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"

// sub_1408589c0  name: CombatTargetLocationAngle::LoadGame  // src: FO4_PDB (CombatTargetLocationAngle::LoadGame, Diaphora partial match (Mnemonics and names, ratio 0.932), agrees with candidate rank 1)
// Calls sub_140637e70(a2, a1+off, 4) for offsets 0,4,8,12; last call is a tail call.
void CombatTargetLocationAngle::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408589c0);
    apLoadGameBuffer->LoadDataEndian(this, 4u);  // four consecutive 4-byte reads
    apLoadGameBuffer->LoadDataEndian(&this->width, 4u);
    apLoadGameBuffer->LoadDataEndian(&this->start, 4u);
    apLoadGameBuffer->LoadDataEndian(&this->end, 4u);
}
