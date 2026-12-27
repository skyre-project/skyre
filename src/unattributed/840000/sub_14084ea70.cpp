// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterSummon@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterSummon@@)
// sub_14084ea70: TLS-gated one-time init of a cached 32-bit value (static-local guard pattern).
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac: src: GUESS (low) init-guard flag pointer
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c: src: GUESS (low) init-guard flag pointer
extern "C" unsigned CombatInventoryItemPotion_GetClassType() throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterSummon_GetObjectType_50df0() throw(...);  // 140850df0
extern "C" int DAT_1432545a8;
extern "C" unsigned DAT_1432545a4;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084ea70() throw(...) {
    // src: GUESS (low) per-thread data block base
    // src: GUESS (medium) hash of the type name string
    // src: GUESS (low) xor with a second hash source
    static unsigned id = CombatInventoryItemPotion_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterSummon_GetObjectType_50df0();
    return id;
}
