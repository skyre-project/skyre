// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterInvisibility@@)
// sub_14084e5f0: TLS-gated magic-static init; caches sub_1408509f0^sub_1408505f0^sub_140854f50("CombatInventoryItemMagicT").
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544e0;
extern "C" unsigned int DAT_1432544dc;

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType() throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0() throw(...);  // 1408509f0

extern "C" unsigned sub_14084e5f0() throw(...) {
    // src: GUESS (medium) (per-thread TLS block)
    // src: GUESS (medium) (hash of type name string)
    // src: GUESS (low) (intermediate XOR of hashes)
    static unsigned id = CombatInventoryItemPotion_GetClassType() ^ CombatMagicCasterInvisibility_GetObjectType_509f0() ^ BSCRC32_Hash("CombatInventoryItemMagicT");
    return id;
}
