// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterScript@@)
// sub_1408502a0: TLS-guarded lazy init of a static XOR-hash value (CombatInventoryItemMagicT).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254678;
extern "C" unsigned int DAT_143254674;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void);  // 140850770
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0(void);  // 140850cf0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_1408502a0(void) {
    // Fast path: the guard is already set once the value has been computed.
    if (CombatInventoryItemMagicT_GetObjectType_502a0_guard <= *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2a08))
        return CombatInventoryItemMagicT_GetObjectType_502a0_static_int;
    try {
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_502a0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_502a0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_502a0_static_int;
        unsigned int nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (low)
        unsigned int mixed = nameHash ^ CombatInventoryItemStaff_GetClassType();  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_502a0_static_int = mixed ^ CombatMagicCasterScript_GetObjectType_50cf0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_502a0_guard);
        return CombatInventoryItemMagicT_GetObjectType_502a0_static_int;
    } catch (...) {
        throw;
    }
}
