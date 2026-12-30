// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterParalyze@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterParalyze@@)
// Thread-safe static-local init for a 32-bit cached value (TLS-gated guard).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType() throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterParalyze_GetObjectType_50b70() throw(...);  // 140850b70

extern "C" int DAT_143254690;
extern "C" unsigned DAT_14325468c;

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" unsigned sub_14084f010() throw(...) {
    // src: GUESS (medium) (hash of type name literal)
    // src: GUESS (low) (xor with a second hash source)
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterParalyze_GetObjectType_50b70();
    return id;
}
