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

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemStaff_GetClassType() throw(...);  // 140850770
extern "C" unsigned CombatMagicCasterLight_GetObjectType_50a70() throw(...);  // 140850a70

// magic-static cached hash getter with per-thread TLS fast path
extern "C" unsigned sub_14084ffd0() throw(...) {
    // src: GUESS (low)
    // src: GUESS (low)
    // src: GUESS (medium)
    // src: GUESS (low)
    static unsigned id = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemStaff_GetClassType() ^ CombatMagicCasterLight_GetObjectType_50a70();
    return id;
}
