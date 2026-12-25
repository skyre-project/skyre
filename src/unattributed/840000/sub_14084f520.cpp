// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterBoundItem@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterBoundItem@@)
// sub_14084f520: TLS-gated magic-static init; returns cached XOR-combined hash stored at DAT_1432544c4.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_14194fc50[];
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432544c8;
extern "C" unsigned DAT_1432544c4;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void);  // 1408506f0
extern "C" unsigned CombatMagicCasterBoundItem_GetObjectType_50870(void);  // 140850870
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f520() {
    try {
        // Fast path: guard already initialised for this thread's TLS slot.
        if (CombatInventoryItemMagicT_GetObjectType_4f520_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08))
            return CombatInventoryItemMagicT_GetObjectType_4f520_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f520_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f520_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f520_static_int;
        unsigned hash = BSCRC32_Hash(str_CombatInventoryItemMagicT);  // src: GUESS (medium)
        hash ^= GetCombatInventoryItemShoutHash();
        CombatInventoryItemMagicT_GetObjectType_4f520_static_int = hash ^ CombatMagicCasterBoundItem_GetObjectType_50870();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f520_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f520_static_int;
    } catch (...) {
        throw;
    }
}
