// CombatBehaviorTreeAcquireWeapon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeAcquireWeapon.h
#include "types/CombatBehaviorTreeAcquireWeapon.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" void* CombatBehaviorSequence_Create();  // 140878770
extern "C" bool CombatTarget_IsValid(char* self);  // 140879e60
extern "C" char* sub_140879ed0(char* a);
extern "C" char* ReturnArgument_79ee0(char* a);  // 140879ee0
extern "C" void** sub_140879ef0(char* self, void** out);
extern "C" char vtbl_141957d88[];  // CombatBehaviorRepeat, with float
extern "C" char vtbl_141957e38[];  // CombatBehaviorContextAcquireWeapon
extern "C" char vtbl_141957f98[];  // CombatBehaviorFindWeapon
extern "C" char vtbl_141958048[];  // CombatBehaviorAcquireResource, with BSFixedString, int, CombatBehaviorAcquireResource::FLAG
extern "C" char vtbl_1419580f8[];  // CombatBehaviorDisableAim, with CombatAimController::PRIORITY
extern "C" char vtbl_1419581a8[];  // CombatBehaviorFollowPath, with a path of CombatBehaviorContextAcquireWeapon
extern "C" char vtbl_141958258[];  // CombatBehaviorAcquireItem, with an item of CombatBehaviorContextAcquireWeapon
extern "C" char vtbl_1419582c8[];  // condition: a bool of CombatBehaviorContextAcquireWeapon

using namespace combat_tree;

// sub_140877a00  name: CombatBehaviorTreeAcquireWeapon::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// The tree of a fighter who has lost their weapon or never had one: every quarter of a second look for one lying about, and if there is one, go
// there without aiming and pick it up, with its ammunition if it needs any.
void CombatBehaviorTreeAcquireWeapon::BuildAcquireWeaponBranch() {
    SKD_FN(140877a00);
    this->CreateTree(
        Branch(str_Empty_19, Node(vtbl_141957d88, 0.25f))[Branch("Acquire Weapon Context", Node(vtbl_141957e38))[Branch("Find Weapon Sequence", CombatBehaviorSequence_Create())[Branch("Find Weapon", Node(vtbl_141957f98)) + HoldingResource("Acquire Movement Resource", vtbl_141958048, "Movement", Both(150, 4))[Branch("Acquire Weapon Parallel", Parallel())[Branch("Disable Aim", Node(vtbl_1419580f8, 4)) + Branch("Acquire Weapon Sequence", CombatBehaviorSequence_Create())[Branch("Move to Weapon", Node(vtbl_1419581a8, Function{&sub_140879ef0})) + HoldingResource("Acquire Action Resource", vtbl_141958048, "Action", Both(150, 4))[Branch("Acquire Item Sequence", CombatBehaviorSequence_Create())[Branch("Acquire Weapon", Node(vtbl_141958258, Function{&ReturnArgument_79ee0})) + Conditional("Acquire Ammo Sequence", CombatBehaviorSequence_Create(), vtbl_1419582c8, Function{&CombatTarget_IsValid}, false)[Branch("Acquire Ammo", Node(vtbl_141958258, Function{&sub_140879ed0}))] + Branch("Acquire Idle", Idle(0.01f))]]]]]]]]
            .Root());
}
