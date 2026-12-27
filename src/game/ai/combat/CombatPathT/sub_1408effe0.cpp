// name: CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestLanding@@VCombatPathDestinationLocation@@)
// sub_1408effe0: function-local static u32 (thread-safe init) = hash("CombatPathT") ^ sub_1408f0830() ^ inner,
// where inner is a nested function-local static (guard DAT_14325598c) = hash("CombatPathRequestLanding").
#include "types/CombatPathT.h"
#include "global_names.h"  // global names
extern "C" int DAT_1432559c4;
extern "C" int DAT_1432559c0;
extern "C" int DAT_14325598c;
extern "C" int DAT_143255988;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_141954448[];
extern "C" char DAT_141969270[];

extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

namespace {
// the type id of a path: "CombatPathT", the destination type's id and the request's name
inline unsigned CombatTypeId_8effe0(unsigned nameHash) {
    unsigned id = BSCRC32_Hash(str_CombatPathT);
    id ^= CombatPathT::GetDestinationLocationHash();
    return id ^ nameHash;
}
inline unsigned RequestNameHash_8effe0() {
    static const unsigned hash = BSCRC32_Hash(str_CombatPathRequestLanding);
    return hash;
}
inline unsigned Compute_1408effe0() {
    return CombatTypeId_8effe0(RequestNameHash_8effe0());
}
}

// body: MUDCRAB (skyrim/ai/combat/FreeFunction_8efe00.cpp)
extern "C" unsigned sub_1408effe0(void) throw(...) {
    static const unsigned id = Compute_1408effe0();
    return id;
}
