// CombatBehaviorTreeSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeSearch.h
#include "types/CombatBehaviorTreeSearch.h"
#include "types/Actor.h"
#include "types/CombatBehaviorTree.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "combat_tree_builder.h"
#include "global_names.h"
extern "C" void* CombatBehaviorSequence_Create();  // 140878770
extern "C" void* CombatBehaviorFallbackSelector_Create();  // 1408879b0
extern "C" bool sub_1408c67c0(char* context);
extern "C" float sub_1408ce1d0(char* setting);  // the setting's number
extern "C" unsigned int sub_1408d0670(char* context);
extern "C" char DAT_1420a3ae8[];  // the setting fCombatSearchStartWaitTime
extern "C" char DAT_1420a3c20[];  // the setting fCombatSearchInvestigateTime
extern "C" char DAT_1420a3c38[];  // the setting fCombatSearchLookTime
extern "C" char DAT_141b58020[];  // an empty string
extern "C" char vtbl_1418ed270[];  // CombatBehaviorRepeat
extern "C" char vtbl_1418ed490[];  // CombatBehaviorIdle, for a time
extern "C" char vtbl_141957630[];  // CombatBehaviorParallel
extern "C" char vtbl_141965af8[];  // CombatBehaviorContextSearch
extern "C" char vtbl_141965b50[];  // CombatBehaviorIdle, for a time that a function reads
extern "C" char vtbl_141965ba8[];  // calls a function of the context at every update
extern "C" char vtbl_141965c58[];  // CombatBehaviorSearchLocation
extern "C" char vtbl_141965d08[];  // CombatBehaviorSearch
extern "C" char vtbl_141965db8[];  // CombatBehaviorSearchWander
extern "C" char vtbl_141965e68[];  // CombatBehaviorSearchCenter
extern "C" char vtbl_141965f18[];  // CombatBehaviorForceFail
extern "C" char vtbl_141965fc8[];  // CombatBehaviorSearchInvestigateDoor
extern "C" char vtbl_141966048[];  // condition: a number of the context is greater than ..

namespace {
using namespace combat_tree;

const unsigned kImportant = 30;  // COMBAT_SEARCH_PRIORITY; src: GUESS (medium)

__forceinline void* Wait(const char* setting) { return Node(vtbl_141965b50, FunctionAndArgument{&sub_1408ce1d0, setting}); }

}  // namespace

// sub_1408c8b10  name: CombatBehaviorTreeSearch::Initialize  // src: FO4_PDB (order: between 1408c8990 and 1408c9b10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 5179, here 3496)
// The tree of a fighter who has lost the enemy: wait a moment, then go through the places to search again and again and look around at each;
// what is worth it comes first (doors, important places), then wandering and the middle of the area.
void CombatBehaviorTreeSearch::Initialize() {
    SKD_FN(1408c8b10);

    this->CreateTree(
        Branch("Search Context", Node(vtbl_141965af8))[Branch("Search Sequence", CombatBehaviorSequence_Create())[Branch("Wait to Start Search", Wait(Setting_fCombatSearchStartWaitTime)) + Branch("Search Repeat", Node(vtbl_1418ed270))[Branch("Search Parallel", Node(vtbl_141957630))[Branch(str_Empty_19, Node(vtbl_141965ba8, Function{&sub_1408c67c0})) + Branch("Search Sequence", CombatBehaviorSequence_Create())[Branch("Search Selector", CombatBehaviorFallbackSelector_Create())[Branch("Search Location", Node(vtbl_141965c58, kImportant)) + Branch("Search", Node(vtbl_141965d08, kImportant)) + Branch("Search Unimportant Location", Node(vtbl_141965c58, 0)) + Branch("Search Wander", Node(vtbl_141965db8, 0)) + Branch("Search Center", Node(vtbl_141965e68, 0)) + Branch("Idle Sequence", CombatBehaviorSequence_Create())[Branch("Search Idle", Node(vtbl_1418ed490, 0.25f)) + Branch("Fail Search", Node(vtbl_141965f18))]] + Branch("Investigate Selector", CombatBehaviorFallbackSelector_Create())[Branch("Investigating Door", Node(vtbl_141965fc8)) + Conditional("Investigating", Wait(Setting_fCombatSearchInvestigateTime), vtbl_141966048, FunctionAndNumber{&sub_1408d0670, kImportant}, true) + Branch("Looking", Wait(Setting_fCombatSearchLookTime))]]]]]]
            .Root());
}
