// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterReanimate@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterReanimate@@)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_14084f0a0: TLS-gated magic-static init; caches XOR of three helper results in DAT_1432546b4.
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432546b8;
extern "C" unsigned int DAT_1432546b4;
extern "C" char DAT_14194fc50[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType(void);  // 140850670
extern "C" unsigned CombatMagicCasterReanimate_GetObjectType_50bf0(void);  // 140850bf0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f0a0() {
    // per-thread slot lookup; guard value is compared against this thread's counter
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (CombatInventoryItemMagicT_GetObjectType_4f0a0_guard <= tls->initThreadEpoch)
        return CombatInventoryItemMagicT_GetObjectType_4f0a0_static_int;
    try {
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f0a0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f0a0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f0a0_static_int;
        unsigned hashedName = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (low)
        unsigned combined = CombatInventoryItemScroll_GetClassType() ^ hashedName;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4f0a0_static_int = combined ^ CombatMagicCasterReanimate_GetObjectType_50bf0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f0a0_guard);
    } catch (...) {
        throw;
    }
    return CombatInventoryItemMagicT_GetObjectType_4f0a0_static_int;
}
