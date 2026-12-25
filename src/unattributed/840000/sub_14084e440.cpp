// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterBoundItem@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterBoundItem@@)
// sub_14084e440: thread-safe lazy init of a static hash value (TLS-guarded fast path).
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544b8;
extern "C" unsigned int DAT_1432544b4;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) */);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterBoundItem_GetObjectType_50870();  // 140850870

extern "C" unsigned int sub_14084e440() {
    try {
        // TLS slot index for this module's thread-local block
        unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
        ModuleTlsBlock* threadLocalBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
        // Fast path: value already initialised for this thread's generation
        if (CombatInventoryItemMagicT_GetObjectType_4e440_guard <= threadLocalBlock->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4e440_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e440_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e440_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e440_static_int;
        // Hash of the seed string, mixed with two other runtime values
        unsigned strHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (high)
        unsigned mixed = CombatInventoryItemPotion_GetClassType() ^ strHash;  // src: GUESS (medium)
        CombatInventoryItemMagicT_GetObjectType_4e440_static_int = mixed ^ CombatMagicCasterBoundItem_GetObjectType_50870();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e440_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e440_static_int;
    } catch (...) {
        throw;
    }
}
