// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterReanimate@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterReanimate@@)
// sub_14084dfc0: TLS-epoch fast path, then guarded one-time init of a cached 32-bit value
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" int DAT_143254458;
extern "C" unsigned DAT_143254454;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void) throw(...);  // 140850570
extern "C" unsigned CombatMagicCasterReanimate_GetObjectType_50bf0(void) throw(...);  // 140850bf0

extern "C" unsigned sub_14084dfc0(void) throw(...) {
    // src: GUESS (low)
    // src: GUESS (medium)
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemMagic_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterReanimate_GetObjectType_50bf0();
    return id;
}
