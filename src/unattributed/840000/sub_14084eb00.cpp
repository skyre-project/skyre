// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterTargetEffect@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterTargetEffect@@)
// sub_14084eb00: TLS-indexed static-init guard; caches XOR of three hashes into DAT_143254464.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterTargetEffect_GetObjectType_50e70();  // 140850e70

extern "C" unsigned long DAT_14369a278;
extern "C" int DAT_143254468;
extern "C" int DAT_143254464;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084eb00() {
    try {
        unsigned long tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this thread
        ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block array from gs:[0x58]
        char* threadBase = (char*)tlsArray[tlsIndex];  // src: GUESS (medium) per-thread data block
        unsigned long offset = 0x2A08;  // src: GUESS (low) offset of per-thread field
        // Fast path: guard already initialised for this thread's data
        if (CombatInventoryItemMagicT_GetObjectType_4eb00_guard <= *(int*)(threadBase + offset))
            return CombatInventoryItemMagicT_GetObjectType_4eb00_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4eb00_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4eb00_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4eb00_static_int;
        // BSCRC32_Hash of the constant string
        unsigned nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) hash of the constant string
        // GetCombatInventoryItemPotionKey XOR'd with the string hash
        unsigned combinedHash = CombatInventoryItemPotion_GetClassType() ^ nameHash;  // src: GUESS (low) XOR of first two hashes
        // Third term is GetCombatMagicCasterTargetEffectFormID
        CombatInventoryItemMagicT_GetObjectType_4eb00_static_int = combinedHash ^ CombatMagicCasterTargetEffect_GetObjectType_50e70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4eb00_guard);
        return CombatInventoryItemMagicT_GetObjectType_4eb00_static_int;
    } catch (...) {
        throw;
    }
}
