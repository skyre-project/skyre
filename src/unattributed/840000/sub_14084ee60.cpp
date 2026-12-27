// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterInvisibility@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterInvisibility@@)
// Lazy thread-safe init of a 32-bit hash (TLS-indexed fast path, then one-time XOR of three helpers).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_1432544d8;
extern "C" int DAT_1432544d4;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50: BSCRC32_Hash
extern "C" unsigned CombatInventoryItemScroll_GetClassType() throw(...);  // 140850670: GetCombatInventoryItemScrollTHash
extern "C" unsigned CombatMagicCasterInvisibility_GetObjectType_509f0() throw(...);  // 1408509f0: GetCachedCombatMagicCasterInvisibility
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084ee60() throw(...) {
    // src: GUESS (medium) index into the per-thread slot table
    // src: GUESS (medium) offset of the per-thread entry
    // src: GUESS (medium) TLS block pointer
    // src: GUESS (medium) hash of the type name
    // src: GUESS (low) partial hash mixed with the helper result
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterInvisibility_GetObjectType_509f0();
    return id;
}
