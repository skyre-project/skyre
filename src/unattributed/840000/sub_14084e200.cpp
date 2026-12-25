// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterSummon@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterSummon@@)
// sub_14084e200: thread-safe static-local init returning cached 32-bit hash (TLS-gated fast path)
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432545c0;
extern "C" unsigned DAT_1432545bc;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570
extern "C" unsigned CombatMagicCasterSummon_GetObjectType_50df0();  // 140850df0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned int sub_14084e200() {
    try {
        // Fast path: guard already initialised for this thread's TLS block.
        if (CombatInventoryItemMagicT_GetObjectType_4e200_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
            return CombatInventoryItemMagicT_GetObjectType_4e200_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e200_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e200_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e200_static_int;
        unsigned hashSeed = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned combined = CombatInventoryItemMagic_GetClassType() ^ hashSeed;  // src: GUESS (medium)
        CombatInventoryItemMagicT_GetObjectType_4e200_static_int = combined ^ CombatMagicCasterSummon_GetObjectType_50df0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e200_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e200_static_int;
    } catch (...) { throw; }
}
