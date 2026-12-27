// name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cf710: function-local static u32 (thread-safe init) = hash("CombatPathT") ^ sub_1408a7cc0() ^ inner,
// where inner is itself a nested function-local static (guard DAT_1432556d0) = hash("CombatPathRequestHover") ^ sub_1408cfa70() ^ sub_140861130().
#include "global_names.h"  // global names
extern "C" int DAT_1432556c0;
extern "C" int DAT_1432556bc;
extern "C" int DAT_1432556cc;
extern "C" int DAT_1432556d0;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_141954448[];
extern "C" char DAT_1419549a8[];

extern "C" unsigned GetCombatPathDestinationNoneID(void) throw(...);  // 1408a7cc0
extern "C" unsigned CombatPathingGoalPolicySearch_GetClassType(void) throw(...);  // 1408cfa70
extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130
extern "C" void crt_Init_thread_footer(int* guard) throw(...);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard) throw(...);  // 1415a7d0c

namespace {
// the inner term, computed once from the hover type name, the class id and the search policy id
unsigned ParentNameHash_1408cf710() {
    static const unsigned hash = BSCRC32_Hash(str_CombatPathRequestHover) ^ CombatPathingGoalPolicySearch_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy();  // src: GUESS (medium) hash of "CombatPathRequestHover"
    return hash;
}
// mixes the shared name, the destination id and the inner term
inline unsigned CombatTypeId_1408cf710(unsigned nameHash) {
    unsigned id = BSCRC32_Hash(str_CombatPathT);  // src: GUESS (medium) hash of "CombatPathT"
    id ^= GetCombatPathDestinationNoneID();
    return id ^ nameHash;
}
}

// body: MUDCRAB (skyrim/ai/combat/FreeFunction_8a7a60.cpp)
extern "C" unsigned sub_1408cf710(void) throw(...) {
    // the id, computed once; the inner term is evaluated first as the argument
    static const unsigned id = CombatTypeId_1408cf710(ParentNameHash_1408cf710());
    return id;
}
