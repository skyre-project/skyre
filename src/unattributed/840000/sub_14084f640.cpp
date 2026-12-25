// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterDisarm@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterDisarm@@)
// Thread-safe lazy init of a 32-bit hash (XOR of string hash and two helpers), TLS-gated fast path.
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254568;
extern "C" unsigned DAT_143254564;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterDisarm_GetObjectType_50970();  // 140850970: CombatMagicCasterDisarm cached lookup

extern "C" unsigned sub_14084f640(void) {
    try {
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread slot table)
        if (CombatInventoryItemMagicT_GetObjectType_4f640_guard <= tlsBlock->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4f640_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f640_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f640_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f640_static_int;
        unsigned hashA = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) (hash of the string literal)
        unsigned hashCombined = hashA ^ GetCombatInventoryItemShoutHash();  // src: GUESS (low) (XOR of the two helper hashes)
        CombatInventoryItemMagicT_GetObjectType_4f640_static_int = hashCombined ^ CombatMagicCasterDisarm_GetObjectType_50970();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f640_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f640_static_int;
    } catch (...) {
        throw;
    }
}
