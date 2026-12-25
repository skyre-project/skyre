// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterOffensive@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterOffensive@@)
// sub_14084dea0: TLS-guarded lazy init of a static hash value (magic static, _Init_thread guard).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084dea0_tls_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084dea0_tls_block {
    unsigned char _pad_0[0x2A08];
    unsigned int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084dea0_tls_block) == 0x2A10, "Struct_14084dea0_tls_block layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254638;
extern "C" unsigned DAT_143254634;
extern "C" char DAT_14194fc50[];

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatInventoryItemMagic_GetClassType();  // 140850570
extern "C" unsigned CombatMagicCasterOffensive_GetObjectType_50af0();  // 140850af0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084dea0() {
    unsigned tls_index = g_tls_index;  // src: GUESS (medium)
    // Per-thread block selected by the TLS index; the guard field lives at +0x2a08.
    Struct_14084dea0_tls_block* tls_block = (Struct_14084dea0_tls_block*)*(char**)((char*)__readgsqword(0x58) + tls_index * 8);  // src: GUESS (medium)
    if (CombatInventoryItemMagicT_GetObjectType_4dea0_guard <= (int)tls_block->unk2A08)
        return CombatInventoryItemMagicT_GetObjectType_4dea0_static_int;
    crt_Init_thread_header(&CombatInventoryItemMagicT_GetObjectType_4dea0_guard);
    if (CombatInventoryItemMagicT_GetObjectType_4dea0_guard != -1)
        return CombatInventoryItemMagicT_GetObjectType_4dea0_static_int;
    // Fold two hash inputs together before storing the cached value.
    unsigned hash = BSCRC32_Hash("CombatInventoryItemMagicT");  // src: GUESS (low)
    hash ^= CombatInventoryItemMagic_GetClassType();
    CombatInventoryItemMagicT_GetObjectType_4dea0_static_int = CombatMagicCasterOffensive_GetObjectType_50af0() ^ hash;
    crt_Init_thread_footer(&CombatInventoryItemMagicT_GetObjectType_4dea0_guard);
    return CombatInventoryItemMagicT_GetObjectType_4dea0_static_int;
}
