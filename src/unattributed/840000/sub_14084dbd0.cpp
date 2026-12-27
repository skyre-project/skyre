// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterBoundItem@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterBoundItem@@)
// sub_14084dbd0: lazily-initialised per-thread-guarded cached hash (XOR of three helpers), returns cached dword.
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432544d0;
extern "C" unsigned DAT_1432544cc;
extern "C" char DAT_14194fc50[];
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType() throw(...);  // 140850570
extern "C" unsigned CombatMagicCasterBoundItem_GetObjectType_50870() throw(...);  // 140850870
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// Fast path: cache already valid for this thread's generation, return it.
extern "C" unsigned sub_14084dbd0(void) throw(...) {
    // src: GUESS (medium)
    static unsigned id = BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatInventoryItemMagic_GetClassType() ^ CombatMagicCasterBoundItem_GetObjectType_50870();
    return id;
}
