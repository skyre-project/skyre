// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterCloak@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterCloak@@)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_14084fe20: TLS-gated magic-static init; caches XOR of three hash calls in DAT_143254534.
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254538;
extern "C" unsigned DAT_143254534;
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void) throw(...);  // 140850770
extern "C" unsigned CombatMagicCasterCloak_GetObjectType_508f0(void) throw(...);  // 1408508f0

extern "C" unsigned sub_14084fe20(void) throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemStaff_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterCloak_GetObjectType_508f0();
    return id;
}
