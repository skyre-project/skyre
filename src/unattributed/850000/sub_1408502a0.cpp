// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterScript@@)
// sub_1408502a0: TLS-guarded lazy init of a static XOR-hash value (CombatInventoryItemMagicT).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254678;
extern "C" unsigned int DAT_143254674;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void) throw(...);  // 140850770
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0(void) throw(...);  // 140850cf0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408502a0(void) throw(...) {
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatInventoryItemStaff_GetClassType() ^ CombatMagicCasterScript_GetObjectType_50cf0();
    return id;
}
