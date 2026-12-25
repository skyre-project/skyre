// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterDisarm@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterDisarm@@)
// sub_14084dcf0: lazy-init static hash; fast path reads TLS slot +0x2a08 guard, slow path XOR-combines three callees.
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemMagic_GetClassType(void);  // 140850570
extern "C" unsigned CombatMagicCasterDisarm_GetObjectType_50970(void);  // 140850970
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254570;
extern "C" int DAT_14325456c;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int sub_14084dcf0(void) {
    try {
        // per-thread generation value at TLS slot +0x2a08; compared against the shared guard
        int cur = *(int*)(((char*)((char**)__readgsqword(0x58))[g_tls_index]) + 0x2a08);  // src: GUESS (medium)
        if (CombatInventoryItemMagicT_GetObjectType_4dcf0_guard <= cur)
            return CombatInventoryItemMagicT_GetObjectType_4dcf0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4dcf0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4dcf0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4dcf0_static_int;
        // first hash input comes from the static string, second and third from callees
        unsigned hashFromString = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium)
        unsigned hashPartial = CombatInventoryItemMagic_GetClassType() ^ hashFromString;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4dcf0_static_int = hashPartial ^ CombatMagicCasterDisarm_GetObjectType_50970();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4dcf0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4dcf0_static_int;
    } catch (...) {
        throw;
    }
}
