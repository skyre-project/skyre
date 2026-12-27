// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408a7960: function-local static u32 (thread-safe init) = hash("CombatPathT") ^ sub_1408a7cc0() ^ inner,
// where inner is itself a nested function-local static (guard DAT_1432551c0) = hash("CombatPathRequestHover") ^ sub_1408a7d40() ^ sub_140861130().
#include "global_names.h"  // global names
extern "C" int DAT_1432551b0;
extern "C" int DAT_1432551ac;
extern "C" int DAT_1432551bc;
extern "C" int DAT_1432551c0;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_141954448[];
extern "C" char DAT_1419549a8[];

extern "C" unsigned GetCombatPathDestinationNoneID(void) throw(...);  // 1408a7cc0
extern "C" unsigned CombatPathingGoalPolicyFindHideCover_StaticInit(void) throw(...);  // 1408a7d40
extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

namespace {
// the class type id of the path request: its name combined with the ids of the goal and search policies
inline unsigned HoverRequestTypeId_8a7960() {
    static const unsigned id = BSCRC32_Hash(str_CombatPathRequestHover) ^ CombatPathingGoalPolicyFindHideCover_StaticInit() ^ CombatNavmeshSearch_GetSearchPolicy();
    return id;
}
inline unsigned ComputePathTypeId_8a7960() {
    const unsigned request = HoverRequestTypeId_8a7960();
    return BSCRC32_Hash(str_CombatPathT) ^ GetCombatPathDestinationNoneID() ^ request;
}
}

// body: MUDCRAB (skyrim/ai/combat/FreeFunction_8a7a60.cpp)
extern "C" unsigned sub_1408a7960(void) throw(...) {
    static const unsigned id = ComputePathTypeId_8a7960();
    return id;
}
