// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterLight@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterLight@@)
// sub_14084eef0: TLS-gated lazy init; returns cached 32-bit hash (XOR of three helpers) cached in DAT_1432544fc.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084eef0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084eef0_tlsData {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084eef0_tlsData) == 0x2A10, "Struct_14084eef0_tlsData layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254500;
extern "C" unsigned DAT_1432544fc;

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType(void);  // 140850670
extern "C" unsigned CombatMagicCasterLight_GetObjectType_50a70(void);  // 140850a70
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084eef0() {
    try {
        ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_14084eef0_tlsData* tlsData = (Struct_14084eef0_tlsData*)tlsBlocks[g_tls_index];  // src: GUESS (medium)
        if (CombatInventoryItemMagicT_GetObjectType_4eef0_guard <= tlsData->unk2A08)
            return CombatInventoryItemMagicT_GetObjectType_4eef0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4eef0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4eef0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4eef0_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned partialHash = CombatInventoryItemScroll_GetClassType() ^ nameHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4eef0_static_int = partialHash ^ CombatMagicCasterLight_GetObjectType_50a70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4eef0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4eef0_static_int;
    } catch (...) {
        throw;
    }
}
