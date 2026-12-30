// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterTargetEffect@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterTargetEffect@@)
// sub_14084e290 family: thread-safe function-local static, hash of "CombatInventoryItemMagicT" ^ two sibling hashes.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143254480;
extern "C" unsigned int DAT_14325447c;
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570
extern "C" unsigned CombatMagicCasterTargetEffect_GetObjectType_50e70();  // 140850e70
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" char DAT_14194fc50[];

extern "C" unsigned int sub_14084e290() {
    // Guard-variable pattern: the hash is computed once, on first call.
    if (CombatInventoryItemMagicT_GetObjectType_4e290_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e290_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e290_guard == -1) {
            try {
                unsigned int nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium)
                unsigned int mixed = CombatInventoryItemMagic_GetClassType() ^ nameHash;  // src: GUESS (low)
                CombatInventoryItemMagicT_GetObjectType_4e290_static_int = mixed ^ CombatMagicCasterTargetEffect_GetObjectType_50e70();
            } catch (...) { throw; }
            crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e290_guard);
        }
    }
    return CombatInventoryItemMagicT_GetObjectType_4e290_static_int;
}
