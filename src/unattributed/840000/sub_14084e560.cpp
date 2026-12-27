// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterDisarm@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterDisarm@@)
// sub_14084e560: thread-safe static-init getter; returns cached XOR of three init values (TLS epoch guard)
#include <windows.h>
#include "skd_ints.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType(void) throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterDisarm_GetObjectType_50970(void) throw(...);  // 140850970

extern "C" int DAT_143254558;
extern "C" unsigned DAT_143254554;
extern "C" char DAT_14194fc50[];
extern "C" unsigned DAT_14369a278;

extern "C" unsigned sub_14084e560(void) throw(...) {
    // src: GUESS (medium) TLS slot index for this thread's block
    // src: GUESS (low) offset of the epoch field in the TLS block
    // src: GUESS (medium) per-thread storage block
    // src: GUESS (low) hash of the init string
    // src: GUESS (low) intermediate XOR of first two init values
    static unsigned id = CombatInventoryItemPotion_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterDisarm_GetObjectType_50970();
    return id;
}
