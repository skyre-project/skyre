// name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>  // src: FO4_PDB (CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>::CombatPathingRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 2, other 1)
// sub_1408ce5c0: zero-init object header, construct sub-objects at +0x10/+0x20, zero tail, return this
#include "types/Struct_1408c98c0.h"

namespace {
// Struct_1408ce5c0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ce5c0_sub {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408ce5c0_sub) == 0x18, "Struct_1408ce5c0_sub layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" Struct_1408c98c0* sub_1408ce5c0(Struct_1408c98c0* self /* src: GUESS (high) */) {
    try {
        self->unk00 = 0;
        self->LOSGridMap = nullptr;
        Struct_1408ce5c0_sub* sub = (Struct_1408ce5c0_sub*)&self->unk10[0];  // src: GUESS (medium) first embedded sub-object
        BSTArrayHeapAllocator_ctor(sub);
        BSTArrayBase_ctor(&sub->count);
        self->unk28 = 0;
        self->unk30 = 0;
        self->LOSMap = nullptr;
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}
