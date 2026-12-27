// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterScript@@)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_14084f1c0: thread-safe static init of a cached 32-bit value; TLS-indexed guard fast path.
extern "C" int DAT_14369a278;
extern "C" int DAT_143254668;
extern "C" unsigned DAT_143254664;
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" unsigned CombatInventoryItemScroll_GetClassType() throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0() throw(...);  // 140850cf0
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned sub_14084f1c0() throw(...) {
    // src: GUESS (medium) per-module TLS slot index
    // src: GUESS (high) TEB ThreadLocalStoragePointer
    // src: GUESS (medium) offset of the guard's slot within the TLS block
    // src: GUESS (medium) this thread's TLS block
    // src: GUESS (medium) hash of the static's type name
    // src: GUESS (low) intermediate combined value
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterScript_GetObjectType_50cf0();
    return id;
}
