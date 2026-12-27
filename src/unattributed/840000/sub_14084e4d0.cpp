// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterCloak@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterCloak@@)
// sub_14084e4d0: TLS-epoch-guarded lazy init returning a cached XOR-combined hash.
#include <intrin.h>
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemPotion_GetClassType() throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterCloak_GetObjectType_508f0() throw(...);  // 1408508f0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143254530;
extern "C" unsigned int DAT_14325452c;
extern "C" char DAT_14194fc50[];
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned int sub_14084e4d0() throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (medium)
    static unsigned id = CombatInventoryItemPotion_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterCloak_GetObjectType_508f0();
    return id;
}
