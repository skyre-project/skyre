// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterReanimate@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterReanimate@@)
// sub_14084dfc0: TLS-epoch fast path, then guarded one-time init of a cached 32-bit value
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" int DAT_143254458;
extern "C" unsigned DAT_143254454;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void);  // 140850570
extern "C" unsigned CombatMagicCasterReanimate_GetObjectType_50bf0(void);  // 140850bf0

extern "C" unsigned sub_14084dfc0(void) {
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (low)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium)
        // Fast path: the cached value is valid for this thread's epoch.
        if (CombatInventoryItemMagicT_GetObjectType_4dfc0_guard <= tlsBlock->initThreadEpoch)
            return CombatInventoryItemMagicT_GetObjectType_4dfc0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4dfc0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4dfc0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4dfc0_static_int;
        unsigned nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (low)
        unsigned mixed = CombatInventoryItemMagic_GetClassType() ^ nameHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4dfc0_static_int = mixed ^ CombatMagicCasterReanimate_GetObjectType_50bf0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4dfc0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4dfc0_static_int;
    } catch (...) {
        throw;
    }
}
