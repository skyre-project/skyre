// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterSummon>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterSummon@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterSummon@@)
// sub_1408503c0: TLS-guarded one-time init returning a cached 32-bit hash value.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_1432545b0;
extern "C" int DAT_1432545ac;
extern "C" unsigned int DAT_14369a278;

extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType();  // 140850770
extern "C" unsigned CombatMagicCasterSummon_GetObjectType_50df0();  // 140850df0

extern "C" unsigned sub_1408503c0() {
    try {
        if (CombatInventoryItemMagicT_GetObjectType_503c0_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08))
            return CombatInventoryItemMagicT_GetObjectType_503c0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_503c0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_503c0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_503c0_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned combinedHash = CombatInventoryItemStaff_GetClassType() ^ nameHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_503c0_static_int = combinedHash ^ CombatMagicCasterSummon_GetObjectType_50df0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_503c0_guard);
        return CombatInventoryItemMagicT_GetObjectType_503c0_static_int;
    } catch (...) {
        throw;
    }
}
