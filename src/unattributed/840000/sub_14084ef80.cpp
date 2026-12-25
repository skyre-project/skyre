// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterOffensive@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterOffensive@@)
// sub_14084ef80: function-local static u32 (thread-safe init): hash("CombatInventoryItemMagicT") ^ sub_140850670 ^ sub_140850af0, cached in DAT_143254614.
#include "global_names.h"  // global names
extern "C" unsigned DAT_143254614;
extern "C" int DAT_143254618;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_14194fc50[];
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType(void);  // 140850670
extern "C" unsigned CombatMagicCasterOffensive_GetObjectType_50af0(void);  // 140850af0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_14084ef80(void) {
    try {
        // Guard already initialised for this thread: return the cached value.
        if (CombatInventoryItemMagicT_GetObjectType_4ef80_guard <= boot_tls2a08)
            return CombatInventoryItemMagicT_GetObjectType_4ef80_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4ef80_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4ef80_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4ef80_static_int;
        unsigned hash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (high) (hash of the item-magic name string)
        hash ^= CombatInventoryItemScroll_GetClassType();
        CombatInventoryItemMagicT_GetObjectType_4ef80_static_int = hash ^ CombatMagicCasterOffensive_GetObjectType_50af0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4ef80_guard);
        return CombatInventoryItemMagicT_GetObjectType_4ef80_static_int;
    } catch (...) {
        throw;
    }
}
