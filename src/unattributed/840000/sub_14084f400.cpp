// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterWard@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterWard@@)
// sub_14084f400: TLS-generation-checked lazy init of a cached 32-bit hash.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_1432545f0;
extern "C" unsigned DAT_1432545ec;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType(void) throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterWard_GetObjectType_50ef0(void) throw(...);  // 140850ef0

extern "C" unsigned sub_14084f400(void) throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterWard_GetObjectType_50ef0();
    return id;
}
