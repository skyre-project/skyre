// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterStagger@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterStagger@@)
// sub_140850330: thread-safe lazy init of a cached 32-bit hash (TLS-gated fast path, guarded slow path).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_143254588;
extern "C" int DAT_143254584;
extern "C" unsigned DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType() throw(...);  // 140850770
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70() throw(...);  // 140850d70

extern "C" unsigned sub_140850330() throw(...) {
    // src: GUESS (medium) TLS slot index loaded from global
    // src: GUESS (medium) offset of the per-thread cached value
    // src: GUESS (low)
    // src: GUESS (medium) hash of the type name
    // src: GUESS (low) intermediate mix
    static unsigned id = CombatInventoryItemStaff_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterStagger_GetObjectType_50d70();
    return id;
}
