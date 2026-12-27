// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterBoundItem@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterBoundItem@@)
// sub_14084f520: TLS-gated magic-static init; returns cached XOR-combined hash stored at DAT_1432544c4.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_14194fc50[];
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432544c8;
extern "C" unsigned DAT_1432544c4;

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void) throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterBoundItem_GetObjectType_50870(void) throw(...);  // 140850870
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f520() throw(...) {
    // src: GUESS (medium)
    static unsigned id = BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ GetCombatInventoryItemShoutHash() ^ CombatMagicCasterBoundItem_GetObjectType_50870();
    return id;
}
