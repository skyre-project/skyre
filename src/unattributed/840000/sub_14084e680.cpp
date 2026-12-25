// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterLight>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterLight@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterLight@@)
// sub_14084e680: TLS-guarded one-time init of a 32-bit hash of "CombatInventoryItemMagicT"; returns cached value.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084e680_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084e680_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084e680_tlsBlock) == 0x2A10, "Struct_14084e680_tlsBlock layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterLight_GetObjectType_50a70();  // 140850a70

extern "C" int DAT_143254508;
extern "C" unsigned DAT_143254504;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int sub_14084e680() {
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS array from gs:[58h]
        Struct_14084e680_tlsBlock* tlsBlock = (Struct_14084e680_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium) per-thread block for this index
        if (CombatInventoryItemMagicT_GetObjectType_4e680_guard <= tlsBlock->unk2A08)
            return CombatInventoryItemMagicT_GetObjectType_4e680_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e680_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e680_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e680_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) hash of the literal
        unsigned mixedHash = CombatInventoryItemPotion_GetClassType() ^ nameHash;  // src: GUESS (low) XORed with a second seed
        CombatInventoryItemMagicT_GetObjectType_4e680_static_int = mixedHash ^ CombatMagicCasterLight_GetObjectType_50a70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e680_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e680_static_int;
    } catch (...) {
        throw;
    }
}
