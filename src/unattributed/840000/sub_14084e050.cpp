// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterRestore@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterRestore@@)
// sub_14084e050 family: thread-safe function-local static, hash of "CombatInventoryItemMagicT" ^ two sibling hashes.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432545e8;
extern "C" unsigned int DAT_1432545e4;
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570
extern "C" unsigned CombatMagicCasterRestore_GetObjectType_50c70();  // 140850c70
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" char DAT_14194fc50[];

extern "C" unsigned int sub_14084e050() {
    if (CombatInventoryItemMagicT_GetObjectType_4e050_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e050_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e050_guard == -1) {
            try {
                // hash of the class-name string
                unsigned int nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium)
                // combine with the first sibling hash
                unsigned int combined = CombatInventoryItemMagic_GetClassType() ^ nameHash;  // src: GUESS (medium)
                CombatInventoryItemMagicT_GetObjectType_4e050_static_int = combined ^ CombatMagicCasterRestore_GetObjectType_50c70();
            } catch (...) { throw; }
            crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e050_guard);
        }
    }
    return CombatInventoryItemMagicT_GetObjectType_4e050_static_int;
}
