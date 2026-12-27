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

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType(void) throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterLight_GetObjectType_50a70(void) throw(...);  // 140850a70
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084eef0() throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterLight_GetObjectType_50a70();
    return id;
}
