// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterScript@@)
// Magic-static init: TLS-gated once-init of a 32-bit type-name hash (xor of three terms), cached in DAT_14325466c.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemPotion_GetClassType(void);  // 1408505f0
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0(void);  // 140850cf0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143254670;
extern "C" unsigned DAT_14325466c;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084e950(void) {
    try {
        if (CombatInventoryItemMagicT_GetObjectType_4e950_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e950_guard);
            if (CombatInventoryItemMagicT_GetObjectType_4e950_guard == -1) {
                unsigned nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (low) hash of the type-name string
                unsigned partialHash = CombatInventoryItemPotion_GetClassType() ^ nameHash;  // src: GUESS (low) xor of first two terms
                CombatInventoryItemMagicT_GetObjectType_4e950_static_int = CombatMagicCasterScript_GetObjectType_50cf0() ^ partialHash;
                crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e950_guard);
            }
        }
        return CombatInventoryItemMagicT_GetObjectType_4e950_static_int;
    } catch (...) {
        throw;
    }
}
