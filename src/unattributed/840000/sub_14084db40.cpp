// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterArmor@@)
// sub_14084db40: TLS-versioned lazy-init cached hash (CombatInventoryItemMagicT).
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544a8;
extern "C" unsigned int DAT_1432544a4;
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType() throw(...);  // 140850570
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0() throw(...);  // 1408507f0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084db40(void) throw(...) {
    // src: GUESS (medium) offset of this module's slot in the TLS block
    // src: GUESS (medium) index into the thread's TLS array
    // src: GUESS (medium) per-thread TLS block
    // src: GUESS (high) hash of the type name
    // src: GUESS (low) intermediate mix of the two hashes
    static unsigned id = CombatInventoryItemMagic_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterArmor_GetObjectType_507f0();
    return id;
}
