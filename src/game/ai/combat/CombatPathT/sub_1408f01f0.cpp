// name: CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestOrbit@@VCombatPathDestinationLocation@@)
// sub_1408f01f0: lazily initialised cached hash ("CombatPathT" ^ helper ^ "CombatPathRequestOrbit") guarded by two Init_thread flags.
#include "combat_type_hashes.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
__forceinline unsigned RequestHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestOrbit");
    return type;
}
}

extern "C" unsigned sub_1408f01f0() throw(...) {
    static const unsigned type = RequestHash() ^ CombatPathT::GetDestinationLocationHash() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
