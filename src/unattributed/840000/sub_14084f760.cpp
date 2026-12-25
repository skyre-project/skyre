// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterLight@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterLight@@)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_14084f760: lazily initialises the static XOR-hash value (DAT_143254514) under an _Init_thread guard, with a TLS-slot fast path.
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterLight_GetObjectType_50a70();  // 140850a70
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254518;
extern "C" int DAT_143254514;

extern "C" unsigned sub_14084f760() {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) per-thread block
        int tlsStamp = tlsBlock->initThreadEpoch;  // src: GUESS (low) per-thread init stamp
        // Fast path: this thread has already seen the initialised state.
        if (CombatInventoryItemMagicT_GetObjectType_4f760_guard <= tlsStamp)
            return CombatInventoryItemMagicT_GetObjectType_4f760_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f760_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f760_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f760_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) hash of type name
        unsigned combined = GetCombatInventoryItemShoutHash() ^ nameHash;  // src: GUESS (low) intermediate XOR value
        CombatInventoryItemMagicT_GetObjectType_4f760_static_int = combined ^ CombatMagicCasterLight_GetObjectType_50a70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f760_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f760_static_int;
    } catch (...) {
        throw;
    }
}
