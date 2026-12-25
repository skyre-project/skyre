// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterCloak@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterCloak@@)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_14084fe20: TLS-gated magic-static init; caches XOR of three hash calls in DAT_143254534.
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254538;
extern "C" unsigned DAT_143254534;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void);  // 140850770
extern "C" unsigned CombatMagicCasterCloak_GetObjectType_508f0(void);  // 1408508f0

extern "C" unsigned sub_14084fe20(void) {
    try {
        unsigned tlsSlotIndex = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlotIndex * 8);  // src: GUESS (medium)
        // Fast path: this thread's init generation already covers the guard value.
        if (CombatInventoryItemMagicT_GetObjectType_4fe20_guard <= tlsBlock->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4fe20_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4fe20_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4fe20_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4fe20_static_int;
        unsigned hashA = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned hashAB = hashA ^ CombatInventoryItemStaff_GetClassType();  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4fe20_static_int = CombatMagicCasterCloak_GetObjectType_508f0() ^ hashAB;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4fe20_guard);
        return CombatInventoryItemMagicT_GetObjectType_4fe20_static_int;
    } catch (...) {
        throw;
    }
}
