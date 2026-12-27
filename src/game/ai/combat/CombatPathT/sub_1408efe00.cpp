// name: CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@)
// sub_1408efe00: lazily initialised cached hash ("CombatPathT" ^ helper ^ "CombatPathRequestFlyingAttack") guarded by two Init_thread flags.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432559b4;
extern "C" unsigned DAT_1432559b0;
extern "C" int DAT_14325599c;
extern "C" unsigned DAT_143255998;
extern "C" char DAT_141954448[];
extern "C" char DAT_1419694f0[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned GetCombatPathDestinationNoneID() throw(...);  // 1408a7cc0
extern "C" void crt_Init_thread_footer(void* guard) throw(...);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard) throw(...);  // 1415a7d0c

namespace {
// the hash of the request's own name, computed once
inline unsigned RequestNameHash_1408efe00() {
    static const unsigned hash = BSCRC32_Hash(str_CombatPathRequestFlyingAttack);
    return hash;
}
// mixes the shared name, the id of no destination and the hash of the own name
inline unsigned CombatTypeId_1408efe00(unsigned nameHash) {
    unsigned id = BSCRC32_Hash(str_CombatPathT);
    id ^= GetCombatPathDestinationNoneID();
    return id ^ nameHash;
}
}

// body: MUDCRAB (skyrim/ai/combat/FreeFunction_8efe00.cpp)
extern "C" unsigned sub_1408efe00() throw(...) {
    static const unsigned id = CombatTypeId_1408efe00(RequestNameHash_1408efe00());
    return id;
}
