// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterSummon@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterSummon@@)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f2e0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f2e0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f2e0_tlsBlock) == 0x2A10, "Struct_14084f2e0_tlsBlock layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType();  // 140850670
extern "C" unsigned CombatMagicCasterSummon_GetObjectType_50df0();  // 140850df0

extern "C" int DAT_1432545a0;
extern "C" unsigned DAT_14325459c;
extern "C" unsigned DAT_14369a278;

// Lazy thread-safe static hash of "CombatInventoryItemMagicT", gated by a TLS generation check.
extern "C" unsigned sub_14084f2e0() {
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
        char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_14084f2e0_tlsBlock* tlsBlock = (Struct_14084f2e0_tlsBlock*)*(char**)(tlsArray + (unsigned long long)tlsIndex * 8);  // src: GUESS (low)
        // Fast path: cached hash is valid for this thread's current generation.
        if (CombatInventoryItemMagicT_GetObjectType_4f2e0_guard <= tlsBlock->unk2A08)
            return CombatInventoryItemMagicT_GetObjectType_4f2e0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f2e0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f2e0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f2e0_static_int;
        unsigned strHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned mixed = CombatInventoryItemScroll_GetClassType() ^ strHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4f2e0_static_int = mixed ^ CombatMagicCasterSummon_GetObjectType_50df0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f2e0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f2e0_static_int;
    } catch (...) {
        throw;
    }
}
