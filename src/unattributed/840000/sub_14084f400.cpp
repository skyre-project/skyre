// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterWard@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterWard@@)
// sub_14084f400: TLS-generation-checked lazy init of a cached 32-bit hash.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_1432545f0;
extern "C" unsigned DAT_1432545ec;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType(void);  // 140850670
extern "C" unsigned CombatMagicCasterWard_GetObjectType_50ef0(void);  // 140850ef0

extern "C" unsigned sub_14084f400(void) {
    if (CombatInventoryItemMagicT_GetObjectType_4f400_guard <= *(int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2A08))
        return CombatInventoryItemMagicT_GetObjectType_4f400_static_int;
    try {
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f400_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f400_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f400_static_int;
        unsigned stringHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned mixedHash = CombatInventoryItemScroll_GetClassType() ^ stringHash;  // src: GUESS (medium)
        CombatInventoryItemMagicT_GetObjectType_4f400_static_int = mixedHash ^ CombatMagicCasterWard_GetObjectType_50ef0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f400_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f400_static_int;
    } catch (...) {
        throw;
    }
}
