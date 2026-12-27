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

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemPotion_GetClassType() throw(...);  // 1408505f0
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70() throw(...);  // 140850d70

extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254580;
extern "C" unsigned DAT_14325457c;

extern "C" unsigned sub_14084e9e0() throw(...) {
    // src: GUESS (medium) (TLS block table)
    // src: GUESS (medium) (per-thread data block)
    // src: GUESS (low) (per-thread counter)
    // src: GUESS (medium) (hash of type-name string)
    // src: GUESS (low) (XOR of first two helpers)
    static unsigned id = CombatMagicCasterStagger_GetObjectType_50d70() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemPotion_GetClassType();
    return id;
}
