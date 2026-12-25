// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterInvisibility@@)
// sub_14084e5f0: TLS-gated magic-static init; caches sub_1408509f0^sub_1408505f0^sub_140854f50("CombatInventoryItemMagicT").
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544e0;
extern "C" unsigned int DAT_1432544dc;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0();  // 1408509f0

extern "C" unsigned sub_14084e5f0() {
    try {
        // Per-thread TLS block for this module's slot; the guard is compared against a per-thread generation.
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread TLS block)
        if (CombatInventoryItemMagicT_GetObjectType_4e5f0_guard <= tlsBlock->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4e5f0_static_int;
        // Slow path: take the init guard before computing the cached hash.
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e5f0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e5f0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e5f0_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) (hash of type name string)
        unsigned partialHash = CombatInventoryItemPotion_GetClassType() ^ nameHash;  // src: GUESS (low) (intermediate XOR of hashes)
        CombatInventoryItemMagicT_GetObjectType_4e5f0_static_int = CombatMagicCasterInvisibility_GetObjectType_509f0() ^ partialHash;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e5f0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e5f0_static_int;
    } catch (...) {
        throw;
    }
}
