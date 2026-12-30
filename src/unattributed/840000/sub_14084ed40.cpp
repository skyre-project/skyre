// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterCloak@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterCloak@@)
// sub_14084ed40 family: thread-safe function-local static, hash of "CombatInventoryItemMagicT" ^ two sibling hashes.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143254528;
extern "C" unsigned int DAT_143254524;
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType();  // 140850670
extern "C" unsigned CombatMagicCasterCloak_GetObjectType_508f0();  // 1408508f0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" char DAT_14194fc50[];

extern "C" unsigned int sub_14084ed40() {
    if (CombatInventoryItemMagicT_GetObjectType_4ed40_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4ed40_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4ed40_guard == -1) {
            try {
                unsigned int nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) hash of the type-name string
                unsigned int combinedHash = CombatInventoryItemScroll_GetClassType() ^ nameHash;  // src: GUESS (medium) xor with first sibling hash
                CombatInventoryItemMagicT_GetObjectType_4ed40_static_int = combinedHash ^ CombatMagicCasterCloak_GetObjectType_508f0();
            } catch (...) { throw; }
            crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4ed40_guard);
        }
    }
    return CombatInventoryItemMagicT_GetObjectType_4ed40_static_int;
}
