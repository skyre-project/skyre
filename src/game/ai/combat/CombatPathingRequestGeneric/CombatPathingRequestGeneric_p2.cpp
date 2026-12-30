// CombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingRequestGeneric.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatPathingRequestGeneric.cpp.
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPathingRequest.h"
#include "types/CombatPathingRequestGeneric.h"
struct BGSSaveGameBuffer;

namespace {
// Struct_140895270_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140895270_this {
    unsigned char _pad_0[0x118];
    unsigned char goalPolicy[0x30];         // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk148;                       // 148
    long long searchPolicy;                   // 150  src: GUESS (medium)
    unsigned char _pad_158[0x8];
    void* unk160;                       // 160
    void* unk168;                       // 168
};
static_assert(sizeof(Struct_140895270_this) == 0x170, "Struct_140895270_this layout");
}
namespace {
struct VObj;
}
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void CombatPathingGoalPolicyFindTargetLocation_SaveGame(void* a, void* b);  // 14085d1f0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(void* self, BGSSaveGameBuffer* buf);  // 1408e44b0

// sub_140895270  name: CombatPathingRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@)
// sub_140895270: serializes base class and member sub-objects to stream
// Draft fk04 checked line by line against the retail asm (2026-11-25); it was a trap stub.
void CombatPathingRequestGeneric::SaveGame_CombatPathingGoalPolicyFlank(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140895270);
    this->CombatPathingRequest::SaveGame(apSaveGameBuffer);
    CombatPathingGoalPolicyFindTargetLocation_SaveGame(((Struct_140895270_this*)this)->goalPolicy, apSaveGameBuffer);
    CombatObject_Save(apSaveGameBuffer, ((Struct_140895270_this*)this)->unk148);
    CombatPathingSearchPolicyStandard_SaveGame(&((Struct_140895270_this*)this)->searchPolicy, apSaveGameBuffer);
    CombatObject_Save(apSaveGameBuffer, ((Struct_140895270_this*)this)->unk160);
    CombatObject_Save(apSaveGameBuffer, ((Struct_140895270_this*)this)->unk168);
}
