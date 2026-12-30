// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterStagger@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterStagger@@)
// Magic-static init: TLS-gated once-init of a 32-bit type-name hash (xor of three terms), cached in DAT_143254594.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void);  // 140850570
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70(void);  // 140850d70
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143254598;
extern "C" unsigned DAT_143254594;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084e170(void) {
    try {
        if (CombatInventoryItemMagicT_GetObjectType_4e170_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e170_guard);
            if (CombatInventoryItemMagicT_GetObjectType_4e170_guard == -1) {
                unsigned nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) hash of the type-name string
                unsigned partialHash = CombatInventoryItemMagic_GetClassType() ^ nameHash;  // src: GUESS (low) intermediate xor term
                CombatInventoryItemMagicT_GetObjectType_4e170_static_int = CombatMagicCasterStagger_GetObjectType_50d70() ^ partialHash;
                crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e170_guard);
            }
        }
        return CombatInventoryItemMagicT_GetObjectType_4e170_static_int;
    } catch (...) {
        throw;
    }
}
