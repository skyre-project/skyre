// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterBoundItem@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterBoundItem@@)
// Magic-static init: TLS-gated once-init of a 32-bit type-name hash (xor of three terms), cached in DAT_1432544bc.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void);  // 140850770
extern "C" unsigned CombatMagicCasterBoundItem_GetObjectType_50870(void);  // 140850870
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432544c0;
extern "C" unsigned DAT_1432544bc;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084fd90(void) {
    try {
        // Guard value above the thread's TLS marker means the init has not run yet.
        if (CombatInventoryItemMagicT_GetObjectType_4fd90_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4fd90_guard);
            if (CombatInventoryItemMagicT_GetObjectType_4fd90_guard == -1) {
                unsigned nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium)
                unsigned partialHash = CombatInventoryItemStaff_GetClassType() ^ nameHash;  // src: GUESS (low)
                CombatInventoryItemMagicT_GetObjectType_4fd90_static_int = CombatMagicCasterBoundItem_GetObjectType_50870() ^ partialHash;
                crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4fd90_guard);
            }
        }
        return CombatInventoryItemMagicT_GetObjectType_4fd90_static_int;
    } catch (...) {
        throw;
    }
}
