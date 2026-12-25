// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterReanimate@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterReanimate@@)
// sub_14084f910: thread-safe static init of a combined hash (XOR of three helpers), with TLS fast-path guard
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f910_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f910_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f910_tlsBlock) == 0x2A10, "Struct_14084f910_tlsBlock layout");
}

extern "C" int DAT_143254450;
extern "C" unsigned int DAT_14325444c;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void);  // 1408506f0
extern "C" unsigned CombatMagicCasterReanimate_GetObjectType_50bf0(void);  // 140850bf0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f910(void) {
    try {
        char* tlsArr = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS slot array base from gs:[0x58]
        Struct_14084f910_tlsBlock* tlsBlock = (Struct_14084f910_tlsBlock*)*(char**)(tlsArr + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread block for this slot
        // fast path: guard is already initialised for this thread's block
        if (CombatInventoryItemMagicT_GetObjectType_4f910_guard <= tlsBlock->unk2A08)
            return CombatInventoryItemMagicT_GetObjectType_4f910_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4f910_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4f910_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4f910_static_int;
        unsigned partA = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) hash of the type-name string
        unsigned partB = GetCombatInventoryItemShoutHash();  // src: GUESS (low) first helper hash
        unsigned partC = CombatMagicCasterReanimate_GetObjectType_50bf0();  // src: GUESS (low) second helper hash
        CombatInventoryItemMagicT_GetObjectType_4f910_static_int = (partA ^ partB) ^ partC;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4f910_guard);
        return CombatInventoryItemMagicT_GetObjectType_4f910_static_int;
    } catch (...) {
        throw;
    }
}
