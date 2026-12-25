// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterArmor@@)
// sub_14084db40: TLS-versioned lazy-init cached hash (CombatInventoryItemMagicT).
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432544a8;
extern "C" unsigned int DAT_1432544a4;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0();  // 1408507f0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084db40(void) {
    try {
        size_t tlsSlotOffset = 0x2a08;  // src: GUESS (medium) offset of this module's slot in the TLS block
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) index into the thread's TLS array
        char* tlsBlock = ((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) per-thread TLS block
        // Fast path: the cached value is valid while the stored version is still current.
        if (CombatInventoryItemMagicT_GetObjectType_4db40_guard <= *(int*)(tlsBlock + tlsSlotOffset))
            return CombatInventoryItemMagicT_GetObjectType_4db40_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4db40_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4db40_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4db40_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (high) hash of the type name
        unsigned mixed = CombatInventoryItemMagic_GetClassType() ^ nameHash;  // src: GUESS (low) intermediate mix of the two hashes
        CombatInventoryItemMagicT_GetObjectType_4db40_static_int = mixed ^ CombatMagicCasterArmor_GetObjectType_507f0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4db40_guard);
        return CombatInventoryItemMagicT_GetObjectType_4db40_static_int;
    } catch (...) {
        throw;
    }
}
