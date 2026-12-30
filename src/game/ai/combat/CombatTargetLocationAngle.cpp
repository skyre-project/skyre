// CombatTargetLocationAngle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetLocationAngle.h
#include "types/CombatTargetLocationAngle.h"
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"
namespace {
// Struct_1408589c0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408589c0_dst {
    unsigned char _pad_0[0xC];
    unsigned char maxAngle[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408589c0_dst) == 0x10, "Struct_1408589c0_dst layout");
}

// sub_1408589c0  name: CombatTargetLocationAngle::LoadGame  // src: FO4_PDB (CombatTargetLocationAngle::LoadGame, Diaphora partial match (Mnemonics and names, ratio 0.932), agrees with candidate rank 1)
// Calls sub_140637e70(a2, a1+off, 4) for offsets 0,4,8,12; last call is a tail call.
void CombatTargetLocationAngle::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1408589c0);
    Struct_140399070* dst /* src: GUESS (medium) */ = (Struct_140399070*)this;
    apLoadGameBuffer->LoadDataEndian(dst, 4u);  // four consecutive 4-byte reads
    apLoadGameBuffer->LoadDataEndian(&dst->unk04, 4u);
    apLoadGameBuffer->LoadDataEndian(&dst->unk08, 4u);
    apLoadGameBuffer->LoadDataEndian(((Struct_1408589c0_dst*)dst)->maxAngle, 4u);
}
