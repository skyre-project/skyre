// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterCloak@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterCloak@@)
// Magic-static init: TLS-gated once-init of a 32-bit type-name hash (xor of three terms), cached in DAT_143254544.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void);  // 140850570
extern "C" unsigned CombatMagicCasterCloak_GetObjectType_508f0(void);  // 1408508f0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143254548;
extern "C" unsigned DAT_143254544;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084dc60(void) {
    try {
        if (CombatInventoryItemMagicT_GetObjectType_4dc60_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4dc60_guard);
            if (CombatInventoryItemMagicT_GetObjectType_4dc60_guard == -1) {
                unsigned nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (low) hash of a type-name string
                unsigned partialHash = CombatInventoryItemMagic_GetClassType() ^ nameHash;  // src: GUESS (low) xor of first two terms
                CombatInventoryItemMagicT_GetObjectType_4dc60_static_int = CombatMagicCasterCloak_GetObjectType_508f0() ^ partialHash;
                crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4dc60_guard);
            }
        }
        return CombatInventoryItemMagicT_GetObjectType_4dc60_static_int;
    } catch (...) {
        throw;
    }
}
