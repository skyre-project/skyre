// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterParalyze@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterParalyze@@)
// sub_14084e7a0: thread-safe function-local static init (CombatInventoryItemMagicT hash), returns cached value.
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType() throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterParalyze_GetObjectType_50b70() throw(...);  // 140850b70

extern "C" int DAT_143254698;
extern "C" unsigned DAT_143254694;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned sub_14084e7a0() throw(...) {
    // src: GUESS (medium)
    // src: GUESS (high)
    // src: GUESS (medium)
    static unsigned id = CombatInventoryItemPotion_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterParalyze_GetObjectType_50b70();
    return id;
}
