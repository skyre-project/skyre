// name: CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestRotatePath@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestRotatePath@@VCombatPathDestinationLocation@@)
// Magic-static accessor: type key = hash("CombatPathRequestRotatePath") ^ sub_1408f0830() ^ hash("CombatPathT"), nested init guards.
#include "combat_type_hashes.h"
#include "types/CombatPathT.h"
#include "global_names.h"  // global names

namespace {
__forceinline unsigned RequestHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathRequestRotatePath");
    return type;
}
}

extern "C" unsigned sub_1408f02e0(void) throw(...) {
    static const unsigned type = RequestHash() ^ CombatPathT::GetDestinationLocationHash() ^ BSCRC32_Hash("CombatPathT");
    return type;
}
