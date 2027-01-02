// name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// sub_1408ccdd0: deserializes object state from BGSLoadGameBuffer
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatPathingRequestInstances.h"
#include <stdint.h>

namespace {
// Struct_1408ccdd0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ccdd0_a1 {
    unsigned char _pad_0[0x118];
    unsigned int formID;  // 118  src: GUESS (medium)
    unsigned char _pad_11C[0xC];
    unsigned char location[0x20];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char searchPolicy[0x8];          // 148  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ccdd0_a1) == 0x150, "Struct_1408ccdd0_a1 layout");
}

struct BGSLoadGameBuffer;

extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* self, void* dst, unsigned int n, int align);  // 140637e70
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(void* self, BGSLoadGameBuffer* buffer);  // 1408e45b0

extern "C" void sub_1408ccdd0(CombatPathingRequestGeneric* request /* src: GUESS (medium) */, BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    request->CombatPathingRequest::LoadGame(buffer);
    buffer->LoadFormID_140442b40(&((CombatPathingRequestForSearchWander*)request)->goalPolicy.actorHandle);
    BGSLoadGameBuffer_LoadDataEndian(buffer, ((Struct_1408ccdd0_a1*)request)->location, 0xCu, 4u);
    CombatPathingSearchPolicyStandard_LoadGame(((Struct_1408ccdd0_a1*)request)->searchPolicy, buffer);
}
