// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterSummon@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterSummon@@)
// sub_14084e200: thread-safe static-local init returning cached 32-bit hash (TLS-gated fast path)
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432545c0;
extern "C" unsigned DAT_1432545bc;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType() throw(...);  // 140850570
extern "C" unsigned CombatMagicCasterSummon_GetObjectType_50df0() throw(...);  // 140850df0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned int sub_14084e200() throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    static unsigned id = CombatInventoryItemMagic_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterSummon_GetObjectType_50df0();
    return id;
}
