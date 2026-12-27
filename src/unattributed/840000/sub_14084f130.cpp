// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterRestore@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterRestore@@)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f130_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f130_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f130_tlsBlock) == 0x2A10, "Struct_14084f130_tlsBlock layout");
}
// Thread-safe static init of a 32-bit hash cached at DAT_1432545c4, guarded by DAT_1432545c8 (TLS-epoch check).
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432545c8;
extern "C" unsigned int DAT_1432545c4;
extern "C" char DAT_14194fc50[];
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType() throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterRestore_GetObjectType_50c70() throw(...);  // 140850c70
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned int sub_14084f130() throw(...) {
    // src: GUESS (medium) index into the per-thread TLS table
    // src: GUESS (medium) per-thread TLS block
    // src: GUESS (medium) epoch counter stored in the TLS block
    // src: GUESS (medium) hash of the type name string
    // src: GUESS (low) combined with a second hash
    static unsigned id = BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatInventoryItemScroll_GetClassType() ^ CombatMagicCasterRestore_GetObjectType_50c70();
    return id;
}
