// name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408ccdd0: deserializes object state from BGSLoadGameBuffer
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatPathingRequestGeneric.h"
#include <stdint.h>

namespace {
// Struct_1408ccdd0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ccdd0_a1 {
    unsigned char _pad_0[0x118];
    unsigned int unk118;  // 118
    unsigned char _pad_11C[0xC];
    unsigned char unk128[0x20];         // 128  src: SHAPE (embedded object: address only)
    unsigned char unk148[0x8];          // 148  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ccdd0_a1) == 0x150, "Struct_1408ccdd0_a1 layout");
}

struct BGSLoadGameBuffer;

extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* self, void* dst, unsigned int n, int align);  // 140637e70
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(void* a1, BGSLoadGameBuffer* a2);  // 1408e45b0

extern "C" void sub_1408ccdd0(CombatPathingRequestGeneric* a1, BGSLoadGameBuffer* a2) {
    a1->CombatPathingRequest::LoadGame(a2);
    a2->LoadFormID_140442b40(&a1->unk118);
    BGSLoadGameBuffer_LoadDataEndian(a2, ((Struct_1408ccdd0_a1*)a1)->unk128, 0xCu, 4u);
    CombatPathingSearchPolicyStandard_LoadGame(((Struct_1408ccdd0_a1*)a1)->unk148, a2);
}
