// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterWard@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterWard@@)
// sub_14084e320: cached-static getter guarded by _Init_thread header/footer with a TLS generation check.
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" int DAT_143254610;
extern "C" unsigned DAT_14325460c;
extern "C" unsigned DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void);  // 140850570
extern "C" unsigned CombatMagicCasterWard_GetObjectType_50ef0(void);  // 140850ef0

extern "C" unsigned sub_14084e320(void) {
    try {
        // Per-thread storage block, indexed by the TLS slot id in DAT_14369a278.
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        int generation = tlsBlock->initThreadEpoch;  // src: GUESS (medium)
        // Fast path: value already computed for this generation.
        if (CombatInventoryItemMagicT_GetObjectType_4e320_guard <= generation)
            return CombatInventoryItemMagicT_GetObjectType_4e320_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e320_guard);
        // Another thread finished initialisation while we waited for the guard.
        if (CombatInventoryItemMagicT_GetObjectType_4e320_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e320_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (low)
        unsigned combinedHash = CombatInventoryItemMagic_GetClassType() ^ nameHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4e320_static_int = combinedHash ^ CombatMagicCasterWard_GetObjectType_50ef0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e320_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e320_static_int;
    } catch (...) {
        throw;
    }
}
