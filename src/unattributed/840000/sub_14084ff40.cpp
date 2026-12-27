// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterInvisibility@@)
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s /* src: GUESS (medium) */) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void) throw(...);  // 140850770
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0(void) throw(...);  // 1408509f0
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) */);  // 1415a7d0c

extern "C" char DAT_14194fc50[];
extern "C" int DAT_1432544e8;
extern "C" int DAT_1432544e4;
extern "C" unsigned int DAT_14369a278;

// Lazily-initialised static hash (CombatInventoryItemMagicT), TLS-guarded Init_thread pattern.
extern "C" unsigned sub_14084ff40() throw(...) {
    // src: GUESS (medium) (per-thread data block)
    // src: GUESS (low)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemStaff_GetClassType() ^ BSCRC32_Hash(str_CombatInventoryItemMagicT) ^ CombatMagicCasterInvisibility_GetObjectType_509f0();
    return id;
}
