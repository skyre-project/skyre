// CombatPathingGoalPolicyFlankDistant: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingGoalPolicyFlankDistant.h
#include "static_name_hash.h"
#include "types/CombatPathingGoalPolicyFlankDistant.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_14089b6a0  name: CombatPathingGoalPolicyFlankDistant::LoadGame  // src: FO4_PDB (?LoadGame@CombatPathingGoalPolicyFlankDistant@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 4.0)
// sub_14089b6a0: copies three fields (12, 12, 4 bytes) from a2 into a1 at offsets 0x0, 0xC, 0x18 via sub_140637e70.
void CombatPathingGoalPolicyFlankDistant::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14089b6a0);
    char* self /* src: GUESS (high) */ = (char*)this;
    stream->LoadDataEndian(self, 12);
    stream->LoadDataEndian(self + 0xC, 12);
    stream->LoadDataEndian(self + 0x18, 4);
}

// sub_14089d930  name: CombatPathingGoalPolicyFlankDistant::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingGoalPolicyFlankDistant@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// static
int CombatPathingGoalPolicyFlankDistant::GetClassType() {
    SKD_FN(14089d930);
    static const unsigned type = BSCRC32_HashInline("CombatPathingGoalPolicyFlankDistant");
    return type;
}
