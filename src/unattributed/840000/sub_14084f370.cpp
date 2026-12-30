// name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterTargetEffect@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterTargetEffect@@)
// sub_14084f370: TLS-cached thread-safe static init guard returning a hashed tag value.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084f370_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084f370_threadBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084f370_threadBlock) == 0x2A10, "Struct_14084f370_threadBlock layout");
}

extern "C" int DAT_143254460;
extern "C" unsigned DAT_14325445c;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned CombatInventoryItemScroll_GetClassType() throw(...);  // 140850670
extern "C" unsigned CombatMagicCasterTargetEffect_GetObjectType_50e70() throw(...);  // 140850e70

extern "C" unsigned sub_14084f370() throw(...) {
    // src: GUESS (medium) TLS array base from gs:[0x58]
    // src: GUESS (medium) per-thread data block
    // src: GUESS (medium) hash of the tag string
    // src: GUESS (low) xor of two hash inputs
    static unsigned id = CombatInventoryItemScroll_GetClassType() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterTargetEffect_GetObjectType_50e70();
    return id;
}
