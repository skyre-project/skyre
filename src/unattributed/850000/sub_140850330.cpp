// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterStagger@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterStagger@@)
// sub_140850330: thread-safe lazy init of a cached 32-bit hash (TLS-gated fast path, guarded slow path).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_143254588;
extern "C" int DAT_143254584;
extern "C" unsigned DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType();  // 140850770
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70();  // 140850d70

extern "C" unsigned sub_140850330() {
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index loaded from global
        unsigned off = 0x2a08;  // src: GUESS (medium) offset of the per-thread cached value
        // per-thread block for this slot, read from the TEB thread-local array
        char* tlsBlock = *(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (low)
        // fast path: the cached value is already initialised for this thread
        if (CombatInventoryItemMagicT_GetObjectType_50330_guard <= *(int*)(tlsBlock + off))
            return CombatInventoryItemMagicT_GetObjectType_50330_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_50330_guard);
        if (CombatInventoryItemMagicT_GetObjectType_50330_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_50330_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) hash of the type name
        unsigned mixed = CombatInventoryItemStaff_GetClassType() ^ nameHash;  // src: GUESS (low) intermediate mix
        CombatInventoryItemMagicT_GetObjectType_50330_static_int = mixed ^ CombatMagicCasterStagger_GetObjectType_50d70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_50330_guard);
        return CombatInventoryItemMagicT_GetObjectType_50330_static_int;
    } catch (...) {
        throw;
    }
}
