// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterStagger>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterStagger@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterStagger@@)
// sub_14084e9e0: TLS-guarded lazy init; caches XOR-hash of three helpers in DAT_14325457c.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084e9e0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084e9e0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084e9e0_tlsBlock) == 0x2A10, "Struct_14084e9e0_tlsBlock layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType();  // 1408505f0
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70();  // 140850d70

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254580;
extern "C" unsigned DAT_14325457c;

extern "C" unsigned sub_14084e9e0() {
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block table)
        Struct_14084e9e0_tlsBlock* tlsBlock = (Struct_14084e9e0_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium) (per-thread data block)
        int tlsVersion = tlsBlock->unk2A08;  // src: GUESS (low) (per-thread counter)
        // Fast path: cache already valid for this counter.
        if (CombatInventoryItemMagicT_GetObjectType_4e9e0_guard <= tlsVersion)
            return CombatInventoryItemMagicT_GetObjectType_4e9e0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4e9e0_guard);
        // Another thread finished the init while we waited for the lock.
        if (CombatInventoryItemMagicT_GetObjectType_4e9e0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4e9e0_static_int;
        unsigned itemMagicHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium) (hash of type-name string)
        unsigned partialHash = itemMagicHash ^ CombatInventoryItemPotion_GetClassType();  // src: GUESS (low) (XOR of first two helpers)
        CombatInventoryItemMagicT_GetObjectType_4e9e0_static_int = CombatMagicCasterStagger_GetObjectType_50d70() ^ partialHash;
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4e9e0_guard);
        return CombatInventoryItemMagicT_GetObjectType_4e9e0_static_int;
    } catch (...) {
        throw;
    }
}
