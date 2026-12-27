// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterBoundItem@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterBoundItem@@)
// sub_14084e440: thread-safe lazy init of a static hash value (TLS-guarded fast path).
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544b8;
extern "C" unsigned int DAT_1432544b4;

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) */);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType() throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterBoundItem_GetObjectType_50870() throw(...);  // 140850870

extern "C" unsigned int sub_14084e440() throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (high)
    // src: GUESS (medium)
    static unsigned id = CombatInventoryItemPotion_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterBoundItem_GetObjectType_50870();
    return id;
}
