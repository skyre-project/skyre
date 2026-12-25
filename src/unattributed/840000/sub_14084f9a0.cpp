// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterRestore@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterRestore@@)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_1432545e0;
extern "C" unsigned DAT_1432545dc;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void);  // 1408506f0
extern "C" unsigned CombatMagicCasterRestore_GetObjectType_50c70(void);  // 140850c70
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// Lazy-initialized TLS-guarded hash of "CombatInventoryItemMagicT".
extern "C" unsigned sub_14084f9a0() {
    try {
        ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block array from gs:[0x58])
        unsigned off = 0x2a08;  // src: GUESS (low) (per-thread slot offset)
        char* tls = (char*)tlsArr[g_tls_index];  // src: GUESS (medium) (this thread's TLS block)
        if (CombatInventoryItemMagicT_GetObjectType_4f9a0_guard <= *(int*)(tls + off))
            return CombatInventoryItemMagicT_GetObjectType_4f9a0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f9a0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f9a0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f9a0_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) (hash of the string literal)
        unsigned mixed = GetCombatInventoryItemShoutHash() ^ nameHash;  // src: GUESS (low) (xor-combined hash term)
        CombatInventoryItemMagicT_GetObjectType_4f9a0_static_int = mixed ^ CombatMagicCasterRestore_GetObjectType_50c70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f9a0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f9a0_static_int;
    } catch (...) {
        throw;
    }
}
