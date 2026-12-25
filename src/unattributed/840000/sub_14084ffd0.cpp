// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterLight@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterLight@@)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084ffd0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084ffd0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084ffd0_tlsBlock) == 0x2A10, "Struct_14084ffd0_tlsBlock layout");
}

extern "C" int DAT_143254510;
extern "C" unsigned int DAT_14325450c;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType();  // 140850770
extern "C" unsigned CombatMagicCasterLight_GetObjectType_50a70();  // 140850a70

// magic-static cached hash getter with per-thread TLS fast path
extern "C" unsigned sub_14084ffd0() {
    // TLS block for this thread; the per-thread slot index is DAT_14369a278
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    Struct_14084ffd0_tlsBlock* tlsBlock = (Struct_14084ffd0_tlsBlock*)tlsBlocks[g_tls_index];  // src: GUESS (low)
    // fast path: guard already initialised for this thread
    if (CombatInventoryItemMagicT_GetObjectType_4ffd0_guard <= tlsBlock->unk2A08)
        return CombatInventoryItemMagicT_GetObjectType_4ffd0_static_int;
    try {
        // slow path: take the init guard, then compute the cached hash once
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4ffd0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4ffd0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4ffd0_static_int;
        unsigned strHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned mixed = strHash ^ CombatInventoryItemStaff_GetClassType();  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4ffd0_static_int = mixed ^ CombatMagicCasterLight_GetObjectType_50a70();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4ffd0_guard);
    } catch (...) {
        throw;
    }
    return CombatInventoryItemMagicT_GetObjectType_4ffd0_static_int;
}
