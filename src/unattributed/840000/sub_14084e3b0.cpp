// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterArmor@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterArmor@@)
// Static-init guarded cached hash (TLS-indexed guard check, then init once and cache in DAT_14325448c).
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterArmor_GetObjectType_507f0();  // 1408507f0

extern "C" int DAT_143254490;
extern "C" unsigned DAT_14325448c;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned sub_14084e3b0() {
    if (CombatInventoryItemMagicT_GetObjectType_4e3b0_guard <= *(int*)(((char**)__readgsqword(0x58))[(unsigned long long)g_tls_index] + 0x2A08))
        return CombatInventoryItemMagicT_GetObjectType_4e3b0_static_int;
    crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e3b0_guard);
    if (CombatInventoryItemMagicT_GetObjectType_4e3b0_guard != -1)
        return CombatInventoryItemMagicT_GetObjectType_4e3b0_static_int;
    unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) (hash of the string literal)
    unsigned mixed = CombatInventoryItemPotion_GetClassType() ^ nameHash;  // src: GUESS (low) (xor-combined intermediate)
    CombatInventoryItemMagicT_GetObjectType_4e3b0_static_int = mixed ^ CombatMagicCasterArmor_GetObjectType_507f0();
    crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e3b0_guard);
    return CombatInventoryItemMagicT_GetObjectType_4e3b0_static_int;
}
