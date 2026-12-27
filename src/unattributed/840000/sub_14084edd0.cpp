// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterDisarm@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterDisarm@@)
// sub_14084edd0: thread-safe static-init getter; returns cached dword_14325454C after one-time init via XOR of three callees.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254550;
extern "C" unsigned int DAT_14325454c;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType(void) throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterDisarm_GetObjectType_50970(void) throw(...);  // 140850970

extern "C" unsigned sub_14084edd0(void) throw(...) {
    // src: GUESS (low)
    // src: GUESS (low)
    // src: GUESS (medium)
    // src: GUESS (medium)
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterDisarm_GetObjectType_50970();
    return id;
}
