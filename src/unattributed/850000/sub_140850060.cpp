// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterOffensive@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterOffensive@@)
// sub_140850060: function-local static u32 (thread-safe init): hash("CombatInventoryItemMagicT") ^ sub_140850770 ^ sub_140850af0, cached in DAT_143254624.
#include "global_names.h"  // global names
extern "C" unsigned DAT_143254624;
extern "C" int DAT_143254628;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_14194fc50[];
extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType(void) throw(...);  // 140850770
extern "C" unsigned CombatMagicCasterOffensive_GetObjectType_50af0(void) throw(...);  // 140850af0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_140850060(void) throw(...) {
    // Fast path: guard already initialised for this thread epoch.
    static unsigned id = [] {
        unsigned hash_value = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) hash of the "CombatInventoryItemMagicT" string
        hash_value ^= CombatInventoryItemStaff_GetClassType();
        return hash_value ^ CombatMagicCasterOffensive_GetObjectType_50af0();
    }();
    return id;
    
}
