// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterSummon@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterSummon@@)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f2e0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f2e0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f2e0_tlsBlock) == 0x2A10, "Struct_14084f2e0_tlsBlock layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType() throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterSummon_GetObjectType_50df0() throw(...);  // 140850df0

extern "C" int DAT_1432545a0;
extern "C" unsigned DAT_14325459c;
extern "C" unsigned DAT_14369a278;

// Lazy thread-safe static hash of "CombatInventoryItemMagicT", gated by a TLS generation check.
extern "C" unsigned sub_14084f2e0() throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    // src: GUESS (medium)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterSummon_GetObjectType_50df0();
    return id;
}
