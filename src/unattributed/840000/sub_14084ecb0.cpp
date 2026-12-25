// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterBoundItem@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterBoundItem@@)
// sub_14084ecb0: TLS-epoch-guarded one-time init returning cached 32-bit static value.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType();  // 140850670
extern "C" unsigned CombatMagicCasterBoundItem_GetObjectType_50870();  // 140850870
extern "C" int DAT_1432544b0;
extern "C" int DAT_1432544ac;
extern "C" unsigned int DAT_14369a278;
extern "C" char str_14194fc50[];

extern "C" unsigned sub_14084ecb0() {
    try {
        // Fast path: cached value is valid while the guard is at or below the per-thread epoch.
        if (CombatInventoryItemMagicT_GetObjectType_4ecb0_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08))
            return CombatInventoryItemMagicT_GetObjectType_4ecb0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4ecb0_guard);
        // Another thread already produced the value.
        if (CombatInventoryItemMagicT_GetObjectType_4ecb0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4ecb0_static_int;
        unsigned keyHash = BSCRC32_Hash(str_14194fc50);  // src: GUESS (low)
        unsigned mixed = CombatInventoryItemScroll_GetClassType() ^ keyHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4ecb0_static_int = mixed ^ CombatMagicCasterBoundItem_GetObjectType_50870();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4ecb0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4ecb0_static_int;
    } catch (...) {
        throw;
    }
}
