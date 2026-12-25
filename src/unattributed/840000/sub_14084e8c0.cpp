// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterRestore@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterRestore@@)
// sub_14084e8c0: cached magic-static hash seed (TLS-epoch check, _Init_thread guard, XOR of three helpers)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084e8c0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084e8c0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084e8c0_tlsBlock) == 0x2A10, "Struct_14084e8c0_tlsBlock layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432545d0;
extern "C" unsigned int DAT_1432545cc;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterRestore_GetObjectType_50c70();  // 140850c70
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084e8c0() {
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS array from gs:[0x58]
        Struct_14084e8c0_tlsBlock* tlsBlock = (Struct_14084e8c0_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium) per-thread block for this index
        // Fast path: this thread's epoch already covers the cached value
        if (CombatInventoryItemMagicT_GetObjectType_4e8c0_guard <= tlsBlock->unk2A08)
            return CombatInventoryItemMagicT_GetObjectType_4e8c0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e8c0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4e8c0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e8c0_static_int;
        unsigned typeNameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) hash of the type-name string
        unsigned mixed = CombatInventoryItemPotion_GetClassType() ^ typeNameHash;  // src: GUESS (low) intermediate XOR value
        CombatInventoryItemMagicT_GetObjectType_4e8c0_static_int = mixed ^ CombatMagicCasterRestore_GetObjectType_50c70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e8c0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e8c0_static_int;
    } catch (...) {
        throw;
    }
}
