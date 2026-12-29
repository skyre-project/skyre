// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterBoundItem@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterBoundItem@@)
// sub_14084ecb0: TLS-epoch-guarded one-time init returning cached 32-bit static value.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType() throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterBoundItem_GetObjectType_50870() throw(...);  // 140850870
extern "C" int DAT_1432544b0;
extern "C" int DAT_1432544ac;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084ecb0() throw(...) {
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterBoundItem_GetObjectType_50870();
    return id;
}
