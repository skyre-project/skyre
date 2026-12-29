// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterStagger@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterStagger@@)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_143254590;
extern "C" unsigned int DAT_14325458c;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void) throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70(void) throw(...);  // 140850d70: GetCombatMagicCasterStaggerId (known name, comment only)
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// Lazily computed cached value guarded by DAT_143254590 (init-once pattern).
extern "C" unsigned sub_14084fac0(void) throw(...) {
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = GetCombatInventoryItemShoutHash() ^ CombatMagicCasterStagger_GetObjectType_50d70() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT);
    return id;
}
