// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterWard@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterWard@@)
// Thread-safe static-init guard returning a hash of "CombatInventoryItemMagicT" (TLS-indexed fast path).
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432545f8;
extern "C" int DAT_1432545f4;
extern "C" char DAT_14194fc50[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterWard_GetObjectType_50ef0();  // 140850ef0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned sub_14084eb90() {
    try {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (thread-local storage base from GS:[0x58])
        if (CombatInventoryItemMagicT_GetObjectType_4eb90_guard <= tls[g_tls_index]->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4eb90_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4eb90_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4eb90_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4eb90_static_int;
        unsigned nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) (hash of the type name string)
        unsigned combinedHash = nameHash ^ CombatInventoryItemPotion_GetClassType();  // src: GUESS (low) (intermediate hash mixed with a second source)
        CombatInventoryItemMagicT_GetObjectType_4eb90_static_int = combinedHash ^ CombatMagicCasterWard_GetObjectType_50ef0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4eb90_guard);
        return CombatInventoryItemMagicT_GetObjectType_4eb90_static_int;
    } catch (...) {
        throw;
    }
}
