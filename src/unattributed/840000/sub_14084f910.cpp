// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterReanimate@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterReanimate@@)
// sub_14084f910: thread-safe static init of a combined hash (XOR of three helpers), with TLS fast-path guard
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f910_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f910_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f910_tlsBlock) == 0x2A10, "Struct_14084f910_tlsBlock layout");
}

extern "C" int DAT_143254450;
extern "C" unsigned int DAT_14325444c;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned GetCombatInventoryItemShoutHash(void) throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterReanimate_GetObjectType_50bf0(void) throw(...);  // 140850bf0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f910(void) throw(...) {
    // src: GUESS (medium) TLS slot array base from gs:[0x58]
    // src: GUESS (medium) per-thread block for this slot
    // src: GUESS (medium) hash of the type-name string
    // src: GUESS (low) first helper hash
    // src: GUESS (low) second helper hash
    static unsigned id = (BSCRC32_Hash("CombatInventoryItemMagicT") ^ GetCombatInventoryItemShoutHash()) ^ CombatMagicCasterReanimate_GetObjectType_50bf0();
    return id;
}
