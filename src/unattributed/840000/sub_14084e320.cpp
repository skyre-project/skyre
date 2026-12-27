// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterWard@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterWard@@)
// sub_14084e320: cached-static getter guarded by _Init_thread header/footer with a TLS generation check.
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" int DAT_143254610;
extern "C" unsigned DAT_14325460c;
extern "C" unsigned DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void) throw(...);  // 140850570
extern "C" unsigned CombatMagicCasterWard_GetObjectType_50ef0(void) throw(...);  // 140850ef0

extern "C" unsigned sub_14084e320(void) throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemMagic_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterWard_GetObjectType_50ef0();
    return id;
}
