// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterRestore@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterRestore@@)
// sub_140850210 family: thread-safe function-local static, hash of "CombatInventoryItemMagicT" ^ two sibling hashes.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432545d8;
extern "C" unsigned int DAT_1432545d4;
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType();  // 140850770
extern "C" unsigned CombatMagicCasterRestore_GetObjectType_50c70();  // 140850c70
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" char DAT_14194fc50[];

extern "C" unsigned int sub_140850210() {
    // Guard check against the per-thread TLS value before computing the cached hash.
    if (CombatInventoryItemMagicT_GetObjectType_50210_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_50210_guard);
        if (CombatInventoryItemMagicT_GetObjectType_50210_guard == -1) {
            try {
                unsigned int nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium)
                unsigned int combinedHash = CombatInventoryItemStaff_GetClassType() ^ nameHash;  // src: GUESS (medium)
                CombatInventoryItemMagicT_GetObjectType_50210_static_int = combinedHash ^ CombatMagicCasterRestore_GetObjectType_50c70();
            } catch (...) { throw; }
            crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_50210_guard);
        }
    }
    return CombatInventoryItemMagicT_GetObjectType_50210_static_int;
}
