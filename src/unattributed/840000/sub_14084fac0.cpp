// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterStagger@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterStagger@@)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_143254590;
extern "C" unsigned int DAT_14325458c;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void);  // 1408506f0
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70(void);  // 140850d70: GetCombatMagicCasterStaggerId (known name, comment only)
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// Lazily computed cached value guarded by DAT_143254590 (init-once pattern).
extern "C" unsigned sub_14084fac0(void) {
    try {
        if (CombatInventoryItemMagicT_GetObjectType_4fac0_guard <= *(int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2A08))
            return CombatInventoryItemMagicT_GetObjectType_4fac0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4fac0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4fac0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4fac0_static_int;
        unsigned strHash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (low)
        unsigned partial = GetCombatInventoryItemShoutHash() ^ strHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4fac0_static_int = CombatMagicCasterStagger_GetObjectType_50d70() ^ partial;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4fac0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4fac0_static_int;
    } catch (...) {
        throw;
    }
}
