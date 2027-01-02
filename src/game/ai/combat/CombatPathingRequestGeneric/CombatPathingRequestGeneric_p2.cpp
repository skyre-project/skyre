// CombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingRequestGeneric.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatPathingRequestGeneric.cpp.
#include "types/CombatPathingRequestInstances.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPathingRequest.h"
#include "types/CombatPathingRequestGeneric.h"
struct BGSSaveGameBuffer;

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
    CombatPathingRequestForFlank* request = static_cast<CombatPathingRequestForFlank*>(this);
    this->CombatPathingRequest::SaveGame(apSaveGameBuffer);
    CombatPathingGoalPolicyFindTargetLocation_SaveGame(&request->goalPolicy, apSaveGameBuffer);
    CombatObject_Save(apSaveGameBuffer, request->goalPolicy.flankingData);
    CombatPathingSearchPolicyStandard_SaveGame(&request->searchPolicy, apSaveGameBuffer);
    CombatObject_Save(apSaveGameBuffer, request->searchPolicy.list);
    CombatObject_Save(apSaveGameBuffer, request->searchPolicy.flankParams);
}
