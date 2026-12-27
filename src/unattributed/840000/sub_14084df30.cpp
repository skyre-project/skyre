// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterParalyze@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterParalyze@@)
// sub_14084df30: function-local static u32 (thread-safe init): hash("CombatInventoryItemMagicT") ^ sub_140850570 ^ sub_140850b70, cached in DAT_1432546ac.
#include "global_names.h"  // global names
extern "C" unsigned DAT_1432546ac;
extern "C" int DAT_1432546b0;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" char DAT_14194fc50[];
extern "C" unsigned BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void) throw(...);  // 140850570
extern "C" unsigned CombatMagicCasterParalyze_GetObjectType_50b70(void) throw(...);  // 140850b70
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" unsigned sub_14084df30(void) throw(...) {
    static unsigned id = [] {
        unsigned combatHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium) running hash of the item-magic key string
        combatHash ^= CombatInventoryItemMagic_GetClassType();
        return combatHash ^ CombatMagicCasterParalyze_GetObjectType_50b70();
    }();
    return id;
    
}
