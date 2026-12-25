// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterArmor@@)
// sub_14084fd00: thread-safe magic static init for a hashed value (TLS fast-path check, then one-time init).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254498;
extern "C" int DAT_143254494;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType();  // 140850770
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0();  // 1408507f0

extern "C" unsigned sub_14084fd00() {
    // Fast path: the per-thread TLS block already has a value for this guard.
    if (CombatInventoryItemMagicT_GetObjectType_4fd00_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08))
        return CombatInventoryItemMagicT_GetObjectType_4fd00_static_int;
    try {
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4fd00_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4fd00_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4fd00_static_int;
        unsigned strHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium)
        unsigned combinedHash = CombatInventoryItemStaff_GetClassType() ^ strHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4fd00_static_int = combinedHash ^ CombatMagicCasterArmor_GetObjectType_507f0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4fd00_guard);
    } catch (...) {
        throw;
    }
    return CombatInventoryItemMagicT_GetObjectType_4fd00_static_int;
}
