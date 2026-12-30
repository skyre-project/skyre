// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterSummon@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterSummon@@)
// Magic-static accessor: combined 32-bit type key = hash("CombatInventoryItemMagicT") ^ sub_1408506f0 ^ sub_140850df0.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432545b8;
extern "C" unsigned DAT_1432545b4;

extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void) throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterSummon_GetObjectType_50df0(void) throw(...);  // 140850df0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_14084fb50(void) throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    static unsigned id = GetCombatInventoryItemShoutHash() ^ CombatMagicCasterSummon_GetObjectType_50df0() ^ BSCRC32_Hash("CombatInventoryItemMagicT");
    return id;
}
