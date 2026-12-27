// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterDisarm@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterDisarm@@)
// sub_14084dcf0: lazy-init static hash; fast path reads TLS slot +0x2a08 guard, slow path XOR-combines three callees.
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void) throw(...);  // 140850570
extern "C" unsigned CombatMagicCasterDisarm_GetObjectType_50970(void) throw(...);  // 140850970
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254570;
extern "C" int DAT_14325456c;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int sub_14084dcf0(void) throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemMagic_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterDisarm_GetObjectType_50970();
    return id;
}
