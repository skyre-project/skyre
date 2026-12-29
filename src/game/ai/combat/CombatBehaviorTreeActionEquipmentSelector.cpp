// CombatBehaviorTreeActionEquipmentSelector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeActionEquipmentSelector.h
#include "types/CombatBehaviorTreeActionEquipmentSelector.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" void* CombatBehaviorSequence_Create();  // 140878770
extern "C" void* CombatBehaviorEquipObject_Create();  // 14087be90
extern "C" void* CombatBehaviorRepeat_Create();  // 14087bf20
extern "C" char CombatBehaviorEquipContext_CheckEquipmentChanged(void* self);  // 14088ccf0
extern "C" char CombatBehaviorEquipContext_CanEquipItem(void* self);  // 14088cde0
extern "C" char CombatBehaviorEquipContext_EquipItem(char* self);  // 14088ce20
extern "C" int sub_14088ce80(void* self);
extern "C" char vtbl_141958b58[];  // CombatBehaviorDynamicConditionalNode
extern "C" char vtbl_141958c08[];  // CombatBehaviorChildSelector<ValueChildSelector>
extern "C" char vtbl_141958d68[];  // CombatBehaviorEquipRangedWeapon
extern "C" char vtbl_141958e18[];  // CombatBehaviorEquipSpell
extern "C" char vtbl_141958e70[];  // calls a bool of CombatBehaviorEquipContext
extern "C" char vtbl_141958f20[];  // CombatBehaviorEquipShout
extern "C" char vtbl_141958fd0[];  // CombatBehaviorPause
extern "C" char vtbl_1419590b0[];  // value: not (a bool of CombatBehaviorEquipContext)
extern "C" char vtbl_141959120[];  // condition: a bool of CombatBehaviorEquipContext
extern "C" char vtbl_141959178[];  // value: a CombatInventoryItem::TYPE of CombatBehaviorEquipContext
extern "C" char vtbl_1419591d8[];  // value: CombatInventoryItem::TYPE

using namespace combat_tree;

// sub_14087a740  name: CombatBehaviorTreeActionEquipmentSelector::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// Picks what a hand (or the voice) shall use, equips it, and goes on in the tree for that kind of thing. Items of CombatInventoryItem::TYPE:
// 0 nothing, 1 melee, 2 ranged, 3 shield, 4 magic, 5 shout, 6 staff, 7 potion, 8 scroll.
void CombatBehaviorTreeActionEquipmentSelector::BuildEquipTree() {
    SKD_FN(14087a740);
    this->CreateTree(
        Branch("Action Equipment Selector Repeat", CombatBehaviorRepeat_Create())[Valued("Action Equipment Dynamic Conditional Node", Node(vtbl_141958b58), vtbl_1419590b0, Function{&CombatBehaviorEquipContext_CheckEquipmentChanged})[Branch("Action Equipment Selector Repeat", CombatBehaviorRepeat_Create())[Conditional("Check Equip", CombatBehaviorSequence_Create(), vtbl_141959120, Function{&CombatBehaviorEquipContext_CanEquipItem}, false)[Valued("Action Equipment Selector", Node(vtbl_141958c08), vtbl_141959178, Function{&sub_14088ce80})[Valued("Melee Sequence", CombatBehaviorSequence_Create(), vtbl_1419591d8, 1)[Branch("Equip weapon", CombatBehaviorEquipObject_Create()) + Branch("Melee Link", CombatBehaviorTree_CreateLink("Melee"))] + Valued("Ranged Sequence", CombatBehaviorSequence_Create(), vtbl_1419591d8, 2)[Branch("Equip weapon", Node(vtbl_141958d68)) + Branch("Ranged Link", CombatBehaviorTree_CreateLink("Ranged"))] + Valued("Shield Sequence", CombatBehaviorSequence_Create(), vtbl_1419591d8, 3)[Branch("Equip shield", CombatBehaviorEquipObject_Create()) + Branch("Block Link", CombatBehaviorTree_CreateLink("Block"))] + Valued("Magic Sequence", CombatBehaviorSequence_Create(), vtbl_1419591d8, 4)[Branch("Equip magic", Node(vtbl_141958e18)) + Branch("Magic Link", CombatBehaviorTree_CreateLink("Magic"))] + Valued("Potion Sequence", CombatBehaviorSequence_Create(), vtbl_1419591d8, 7)[Branch("Equip potion", Node(vtbl_141958e70, Function{&CombatBehaviorEquipContext_EquipItem})) + Branch("Potion Link", CombatBehaviorTree_CreateLink("UsePotion"))] + Valued("Shout Sequence", CombatBehaviorSequence_Create(), vtbl_1419591d8, 5)[Branch("Equip shout", Node(vtbl_141958f20)) + Branch("Shout Link", CombatBehaviorTree_CreateLink("Shout"))] + Valued("Staff Sequence", CombatBehaviorSequence_Create(), vtbl_1419591d8, 6)[Branch("Equip staff", CombatBehaviorEquipObject_Create()) + Branch("Staff Link", CombatBehaviorTree_CreateLink("Magic"))] + Valued("Scroll Sequence", CombatBehaviorSequence_Create(), vtbl_1419591d8, 8)[Branch("Equip scroll", CombatBehaviorEquipObject_Create()) + Branch("Scroll Link", CombatBehaviorTree_CreateLink("Magic"))] + Valued("Empty Sequence", CombatBehaviorSequence_Create(), vtbl_1419591d8, 0)[Branch("Equip empty", Node(vtbl_141958e70, Function{&CombatBehaviorEquipContext_EquipItem})) + Branch("Equip pause", Node(vtbl_141958fd0))]]]]]]
            .Root());
}
