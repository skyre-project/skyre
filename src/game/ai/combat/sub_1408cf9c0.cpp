// name: CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>::GetType  // src: LE_MAP (?GetType@?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@UBEIXZ, matched by vtable slot 0x1 of ?$CombatPathingRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@)
// Thread-safe magic-static accessor: returns cached combined hash (XOR of sub_1408cfb00, sub_140861130, and sub_140ce2240 output).
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432556a8;
extern "C" int DAT_1432556a4;
extern "C" char DAT_141954428[];

extern "C" int CombatPathingGoalPolicySearchWander_GetClassType() throw(...);  // 1408cfb00
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void) throw(...);  // 140861130
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode) throw(...);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

namespace {
// hashes a name string with the CRC helper
unsigned HashName_1408cf9c0(const char* name) {
    unsigned hash = 0;
    BSCRC32_GenerateCRC_e2240(&hash, name, 0);
    return hash;
}

// the key: the name's hash combined with the two other keys
unsigned Key_1408cf9c0() {
    const unsigned name = HashName_1408cf9c0(str_CombatPathingRequestGeneric);
    return CombatPathingGoalPolicySearchWander_GetClassType() ^ CombatNavmeshSearch_GetSearchPolicy() ^ name;
}
}  // namespace

// body: MUDCRAB (unmapped/support/Obj8cf9c0.cpp)
extern "C" unsigned sub_1408cf9c0(void) throw(...) {
    // guess: computed once, on first use
    static const unsigned key = Key_1408cf9c0();
    return key;
}
