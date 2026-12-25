// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterScript@@)
// sub_14084fa30: thread-safe static init guard (TLS fast path, _Init_thread slow path) returning cached dword.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084fa30_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084fa30_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084fa30_tlsBlock) == 0x2A10, "Struct_14084fa30_tlsBlock layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254680;
extern "C" unsigned DAT_14325467c;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash();  // 1408506f0
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0();  // 140850cf0

extern "C" unsigned sub_14084fa30(void) {
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
        Struct_14084fa30_tlsBlock* tlsBlock = (Struct_14084fa30_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium)
        if (CombatInventoryItemMagicT_GetObjectType_4fa30_guard <= tlsBlock->unk2A08)
            return CombatInventoryItemMagicT_GetObjectType_4fa30_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4fa30_guard);
        if (CombatInventoryItemMagicT_GetObjectType_4fa30_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_4fa30_static_int;
        unsigned strHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned hashXor = GetCombatInventoryItemShoutHash() ^ strHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_4fa30_static_int = hashXor ^ CombatMagicCasterScript_GetObjectType_50cf0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4fa30_guard);
        return CombatInventoryItemMagicT_GetObjectType_4fa30_static_int;
    } catch (...) {
        throw;
    }
}
