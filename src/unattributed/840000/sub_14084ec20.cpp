// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterArmor@@)
// Thread-safe static-local init: returns cached XOR-hash of three init calls (sub_14084ec20).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemScroll_GetClassType(void) throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0(void) throw(...);  // 1408507f0
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143254488;
extern "C" unsigned DAT_143254484;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084ec20(void) throw(...) {
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterArmor_GetObjectType_507f0();
    return id;
}
