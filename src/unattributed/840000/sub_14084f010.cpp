// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterParalyze@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterParalyze@@)
// Thread-safe static-local init for a 32-bit cached value (TLS-gated guard).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType();  // 140850670
extern "C" unsigned CombatMagicCasterParalyze_GetObjectType_50b70();  // 140850b70

extern "C" int DAT_143254690;
extern "C" unsigned DAT_14325468c;

extern "C" __declspec(thread) int tls_2a08;

extern "C" unsigned sub_14084f010() {
    if (CombatInventoryItemMagicT_GetObjectType_4f010_guard <= tls_2a08)
        return CombatInventoryItemMagicT_GetObjectType_4f010_static_int;
    crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f010_guard);
    if (CombatInventoryItemMagicT_GetObjectType_4f010_guard != -1)
        return CombatInventoryItemMagicT_GetObjectType_4f010_static_int;
    unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) (hash of type name literal)
    unsigned mixed = CombatInventoryItemScroll_GetClassType() ^ nameHash;  // src: GUESS (low) (xor with a second hash source)
    CombatInventoryItemMagicT_GetObjectType_4f010_static_int = mixed ^ CombatMagicCasterParalyze_GetObjectType_50b70();
    crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f010_guard);
    return CombatInventoryItemMagicT_GetObjectType_4f010_static_int;
}
