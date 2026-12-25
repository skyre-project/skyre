// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterArmor@@)
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544a0;
extern "C" int DAT_14325449c;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0();  // 1408507f0

// sub_14084f490: thread-safe static init of a 32-bit hash value (TLS fast path + guard).
extern "C" unsigned sub_14084f490() {
    try {
        // Per-thread block indexed by a global slot; its counter gates the fast path.
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        if (CombatInventoryItemMagicT_GetObjectType_4f490_guard <= tlsBlock->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4f490_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f490_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f490_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f490_static_int;
        // Hash of a fixed string, then mixed with two further hash terms.
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (high)
        unsigned combinedHash = GetCombatInventoryItemShoutHash() ^ nameHash;  // src: GUESS (medium)
        CombatInventoryItemMagicT_GetObjectType_4f490_static_int = combinedHash ^ CombatMagicCasterArmor_GetObjectType_507f0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f490_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f490_static_int;
    } catch (...) {
        throw;
    }
}
