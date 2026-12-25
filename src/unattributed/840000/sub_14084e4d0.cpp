// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterCloak@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterCloak@@)
// sub_14084e4d0: TLS-epoch-guarded lazy init returning a cached XOR-combined hash.
#include <intrin.h>
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterCloak_GetObjectType_508f0();  // 1408508f0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143254530;
extern "C" unsigned int DAT_14325452c;
extern "C" char DAT_14194fc50[];
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned int sub_14084e4d0() {
    try {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (size_t)g_tls_index * 8);  // src: GUESS (medium)
        // Fast path: cached value is valid for the current TLS epoch.
        if (CombatInventoryItemMagicT_GetObjectType_4e4d0_guard <= tls->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4e4d0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e4d0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e4d0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e4d0_static_int;
        unsigned hashPart = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium)
        unsigned mixed = CombatInventoryItemPotion_GetClassType() ^ hashPart;  // src: GUESS (medium)
        CombatInventoryItemMagicT_GetObjectType_4e4d0_static_int = mixed ^ CombatMagicCasterCloak_GetObjectType_508f0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e4d0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e4d0_static_int;
    } catch (...) {
        throw;
    }
}
