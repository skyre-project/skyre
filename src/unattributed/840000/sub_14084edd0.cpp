// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterDisarm@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterDisarm@@)
// sub_14084edd0: thread-safe static-init getter; returns cached dword_14325454C after one-time init via XOR of three callees.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254550;
extern "C" unsigned int DAT_14325454c;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType(void);  // 140850670
extern "C" unsigned CombatMagicCasterDisarm_GetObjectType_50970(void);  // 140850970

extern "C" unsigned sub_14084edd0(void) {
    try {
        unsigned keyA;  // src: GUESS (low)
        unsigned keyB;  // src: GUESS (low)
        unsigned tlsOffset = 0x2a08;  // src: GUESS (medium)
        // Per-thread slot lookup; the int at tlsOffset is compared against the init guard.
        char* threadLocalBase = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        if (CombatInventoryItemMagicT_GetObjectType_4edd0_guard <= *(int*)(threadLocalBase + tlsOffset))
            return CombatInventoryItemMagicT_GetObjectType_4edd0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4edd0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4edd0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4edd0_static_int;
        // sub_140854f50 = BSCRC32_Hash of the name string.
        keyA = BSCRC32_Hash(str_CombatInventoryItemMagicT);
        // sub_140850670 = GetCombatInventoryItemScrollTHash.
        keyB = CombatInventoryItemScroll_GetClassType() ^ keyA;
        // sub_140850970 = CombatMagicCasterDisarm cached lookup.
        CombatInventoryItemMagicT_GetObjectType_4edd0_static_int = keyB ^ CombatMagicCasterDisarm_GetObjectType_50970();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4edd0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4edd0_static_int;
    } catch (...) {
        throw;
    }
}
