// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterParalyze@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterParalyze@@)
// sub_14084e7a0: thread-safe function-local static init (CombatInventoryItemMagicT hash), returns cached value.
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterParalyze_GetObjectType_50b70();  // 140850b70

extern "C" int DAT_143254698;
extern "C" unsigned DAT_143254694;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned sub_14084e7a0() {
    try {
        // per-thread storage block, indexed by a TLS slot
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        // fast path: guard already past this thread's init epoch, return cached hash
        if (CombatInventoryItemMagicT_GetObjectType_4e7a0_guard <= tls->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4e7a0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e7a0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e7a0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e7a0_static_int;
        // hash of the type name, mixed with a second hash below
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (high)
        unsigned combined = CombatInventoryItemPotion_GetClassType() ^ nameHash;  // src: GUESS (medium)
        CombatInventoryItemMagicT_GetObjectType_4e7a0_static_int = combined ^ CombatMagicCasterParalyze_GetObjectType_50b70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e7a0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e7a0_static_int;
    } catch (...) {
        throw;
    }
}
