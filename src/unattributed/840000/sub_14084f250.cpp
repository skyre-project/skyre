// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterStagger@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterStagger@@)
// Thread-safe static init of a 32-bit hash ("CombatInventoryItemMagicT"), TLS-guarded fast path.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f250_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f250_threadData {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f250_threadData) == 0x2A10, "Struct_14084f250_threadData layout");
}

extern "C" int DAT_143254578;
extern "C" unsigned DAT_143254574;
extern "C" unsigned int DAT_14369a278;

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType() throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterStagger_GetObjectType_50d70() throw(...);  // 140850d70
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f250() throw(...) {
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    // src: GUESS (medium)
    // src: GUESS (low)
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterStagger_GetObjectType_50d70();
    return id;
}
