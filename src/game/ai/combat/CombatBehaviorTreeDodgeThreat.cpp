// CombatBehaviorTreeDodgeThreat: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeDodgeThreat.h
#include "types/CombatBehaviorTreeDodgeThreat.h"
#include "types/CombatBehaviorTree.h"
#include "combat_tree_builder.h"
#include "global_names.h"

extern "C" bool sub_14087db70();
extern "C" char vtbl_141958048[];  // CombatBehaviorAcquireResource, with BSFixedString, int, CombatBehaviorAcquireResource::FLAG
extern "C" char vtbl_1419594e8[];  // CombatBehaviorContextDodgeThreat
extern "C" char vtbl_141959598[];  // CombatBehaviorDodgeThreat
extern "C" char vtbl_1419595f0[];  // condition: a bool of CombatBehaviorContextDodgeThreat

using namespace combat_tree;

// sub_14087ebf0  name: CombatBehaviorTreeDodgeThreat::Initialize  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTree; 8 of 8 other sourced functions in this slot have the name)
// Gets out of the way of something that is about to hit, whatever the legs are doing at that moment.
void CombatBehaviorTreeDodgeThreat::Construct_14087ebf0() {
    SKD_FN(14087ebf0);
    this->CreateTree(
        Branch("Dodge Context", Node(vtbl_1419594e8))[Branch(str_Empty_19, Repeat())[Conditional("Check Should Dodge", Sequence(), vtbl_1419595f0, Function{&sub_14087db70}, true)[HoldingResource("Interrupt Movement Resource", vtbl_141958048, "Movement", Both(200, 1))[Branch("Dodge Threat", Node(vtbl_141959598))]]]]
            .Root());
}
