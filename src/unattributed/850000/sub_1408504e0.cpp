// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterWard@@@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408504e0_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408504e0_tlsBase {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408504e0_tlsBase) == 0x2A10, "Struct_1408504e0_tlsBase layout");
}
// Lazy thread-safe init: returns cached hash (sub_140854f50 ^ sub_140850770 ^ sub_140850ef0) guarded by TLS epoch check.
extern "C" int DAT_143254600;
extern "C" unsigned DAT_1432545fc;
extern "C" unsigned DAT_14369a278;
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemStaff_GetClassType();  // 140850770
extern "C" unsigned CombatMagicCasterWard_GetObjectType_50ef0();  // 140850ef0

extern "C" unsigned sub_1408504e0() {
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_1408504e0_tlsBase* tlsBase = (Struct_1408504e0_tlsBase*)tlsSlots[g_tls_index];  // src: GUESS (medium)
        if (CombatInventoryItemMagicT_GetObjectType_504e0_guard <= tlsBase->unk2A08)
            return CombatInventoryItemMagicT_GetObjectType_504e0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_504e0_guard);
        if (CombatInventoryItemMagicT_GetObjectType_504e0_guard != -1)
            return CombatInventoryItemMagicT_GetObjectType_504e0_static_int;
        unsigned nameHash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (medium)
        unsigned partialHash = CombatInventoryItemStaff_GetClassType() ^ nameHash;  // src: GUESS (low)
        CombatInventoryItemMagicT_GetObjectType_504e0_static_int = partialHash ^ CombatMagicCasterWard_GetObjectType_50ef0();
        crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_504e0_guard);
        return CombatInventoryItemMagicT_GetObjectType_504e0_static_int;
    } catch (...) {
        throw;
    }
}
