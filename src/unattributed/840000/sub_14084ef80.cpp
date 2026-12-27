// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterOffensive@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterOffensive@@)
// sub_14084ef80: function-local static u32 (thread-safe init): hash("CombatInventoryItemMagicT") ^ sub_140850670 ^ sub_140850af0, cached in DAT_143254614.
#include "global_names.h"  // global names
extern "C" unsigned DAT_143254614;
extern "C" int DAT_143254618;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_14194fc50[];
extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType(void) throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterOffensive_GetObjectType_50af0(void) throw(...);  // 140850af0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_14084ef80(void) throw(...) {
    // Guard already initialised for this thread: return the cached value.
    static unsigned id = [] {
        unsigned hash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (high) (hash of the item-magic name string)
        hash ^= CombatInventoryItemScroll_GetClassType();
        return hash ^ CombatMagicCasterOffensive_GetObjectType_50af0();
    }();
    return id;
    
}
