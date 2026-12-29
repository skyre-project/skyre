// CombatBehaviorTreeMovement: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeMovement.h
#include "types/CombatBehaviorTreeMovement.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

struct Actor;
struct TESObjectREFR;
extern "C" bool CombatController_CheckCombatArea(Actor* self, Actor* a2);  // 140562d30
extern "C" bool Actor_FightsInWater(Actor* self);  // 140673b60
extern "C" bool Actor_CanFly(Actor* self);  // 140673bb0
extern "C" bool Actor_IsOnWaterTriangle(TESObjectREFR* self);  // 1406a6a40
extern "C" bool CombatState_CheckShouldFlee(char* self);  // 140856ce0
extern "C" bool CombatState_CheckShouldHide(char* self);  // 140856df0
extern "C" unsigned int sub_1408b0db0(char* a);
extern "C" bool sub_1408b3de0(char* a);
extern "C" bool sub_1408c3cc0(char* a);
extern "C" bool sub_1408c3ce0(char* a);
extern "C" bool sub_1408c3d00(char* a, char* b);
extern "C" float sub_1408c3d10(char* a);
extern "C" float DAT_1420a1f48;
extern "C" char vtbl_141958948[];  // CombatBehaviorAcquireResource, with BSFixedString, int
extern "C" char vtbl_14195b290[];  // value: int
extern "C" char vtbl_141960760[];  // CombatBehaviorDynamicSelector<ConditionalChildSelector>, with float
extern "C" char vtbl_141961478[];  // value: a bool of CombatState
extern "C" char vtbl_141961598[];  // value: a bool of CombatGroup
extern "C" char vtbl_141963d08[];  // value: a bool of Actor
extern "C" char vtbl_141963d68[];  // value: a bool of Actor, or a FLY_STATE of ActorState other than a FLY_STATE
extern "C" char vtbl_141963dc8[];  // value: a bool of CombatState, or a bool of Actor
extern "C" char vtbl_141963e28[];  // value: not (a bool of CombatController)
extern "C" char vtbl_141963e88[];  // value: a bool of Actor, and not (a bool of Actor)
extern "C" char vtbl_141963ee8[];  // value: a float of CombatInventory greater than a float
extern "C" char vtbl_141963f48[];  // value: a bool of TESCombatStyle

using namespace combat_tree;

// sub_1408c2900  name: CombatBehaviorTreeMovement::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// What the legs do in a fight: the first of these trees whose condition holds. An essential character who is down only lies there. Beside it, look
// out for things to dodge, for weapons on the ground, and for a target that can't be reached.
void CombatBehaviorTreeMovement::BuildTree() {
    SKD_FN(1408c2900);
    this->CreateTree(
        Branch("Movement Parallel", Parallel())[Branch("Check Unreachable Target Link", CombatBehaviorTree_CreateLink("CheckUnreachableTarget")) + Branch("Acquire Weapon Link", CombatBehaviorTree_CreateLink("AcquireWeapon")) + HoldingResource("Acquire Movement Resource", vtbl_141958948, "Movement", 100)[Branch("Movement Repeat", Repeat())[Branch("Movement Selector", Node(vtbl_141960760, 0.25f))[Valued("Essential Down", Idle(10000.0f), vtbl_141963d08, MemberFunction{&sub_1408c3cc0}) + Valued("Flight Link", CombatBehaviorTree_CreateLink("Flight"), vtbl_141963d68, Both(MemberFunction{&Actor_CanFly}, FunctionAndNumber{&sub_1408b0db0, 0})) + Valued("Flee Link", CombatBehaviorTree_CreateLink("Flee"), vtbl_141963dc8, Both(Function{&CombatState_CheckShouldFlee}, MemberFunction{&sub_1408c3ce0})) + Valued("Hide Link", CombatBehaviorTree_CreateLink("Hide"), vtbl_141961478, Function{&CombatState_CheckShouldHide}) + Valued("Return to Combat Area Link", CombatBehaviorTree_CreateLink("ReturnToCombatArea"), vtbl_141963e28, FunctionAndArgument{&CombatController_CheckCombatArea}) + Valued("Exit Water Link", CombatBehaviorTree_CreateLink("ExitWater"), vtbl_141963e88, Both(MemberFunction{&Actor_IsOnWaterTriangle}, MemberFunction{&Actor_FightsInWater})) + Valued("Search Link", CombatBehaviorTree_CreateLink("Search"), vtbl_141961598, Function{&sub_1408b3de0}) + Valued("Ranged Movement Link", CombatBehaviorTree_CreateLink("RangedMovement"), vtbl_141963ee8, FunctionAndFloat{&sub_1408c3d10, fCombatRangedDistance}) + Valued("Flanking Movement Link", CombatBehaviorTree_CreateLink("FlankingMovement"), vtbl_141963f48, FunctionAndNumber{&sub_1408c3d00, 2}) + Valued("Close Movement Link", CombatBehaviorTree_CreateLink("CloseMovement"), vtbl_14195b290, 1)]]] + Branch("Dodge Threat Link", CombatBehaviorTree_CreateLink("DodgeThreat"))]
            .Root());
}
