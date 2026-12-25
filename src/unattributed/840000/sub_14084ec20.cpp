// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterArmor@@)
// Thread-safe static-local init: returns cached XOR-hash of three init calls (sub_14084ec20).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned CombatInventoryItemScroll_GetClassType(void);  // 140850670
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0(void);  // 1408507f0
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143254488;
extern "C" unsigned DAT_143254484;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned sub_14084ec20(void) {
    try {
        if (CombatInventoryItemMagicT_GetObjectType_4ec20_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08))
            return CombatInventoryItemMagicT_GetObjectType_4ec20_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4ec20_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4ec20_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4ec20_static_int;
        unsigned nameHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (low)
        unsigned combinedHash = CombatInventoryItemScroll_GetClassType() ^ nameHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4ec20_static_int = combinedHash ^ CombatMagicCasterArmor_GetObjectType_507f0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4ec20_guard);
        return CombatInventoryItemMagicT_GetObjectType_4ec20_static_int;
    } catch (...) {
        throw;
    }
}
