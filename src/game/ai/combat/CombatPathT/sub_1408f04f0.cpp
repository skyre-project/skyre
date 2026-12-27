// name: CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestStraightPath@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestStraightPath@@VCombatPathDestinationLocation@@)
// sub_1408f04f0: lazily initialised cached hash ("CombatPathT" ^ helper ^ "CombatPathRequestStraightPath") guarded by two Init_thread flags.
#include "types/CombatPathT.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432559ec;
extern "C" unsigned DAT_1432559e8;
extern "C" int DAT_14325596c;
extern "C" unsigned DAT_143255968;
extern "C" char DAT_141954448[];
extern "C" char DAT_141969200[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50


namespace {
// the seed of the cached hash: the name hash of the straight-path request, computed once
inline unsigned StraightPathSeed_1408f04f0() {
    static const unsigned seed = BSCRC32_Hash(str_CombatPathRequestStraightPath);
    return seed;
}
}

// body: MUDCRAB (skyrim/ai/combat/FreeFunction_8efe00.cpp)
extern "C" unsigned sub_1408f04f0() throw(...) {
    // computed once: the seed, the destination-location hash and the hash of the type name mixed together
    static const unsigned id = StraightPathSeed_1408f04f0() ^ CombatPathT::GetDestinationLocationHash() ^ BSCRC32_Hash(str_CombatPathT);
    return id;
}
