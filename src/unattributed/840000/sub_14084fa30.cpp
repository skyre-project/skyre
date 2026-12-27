// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterScript@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterScript@@)
// sub_14084fa30: thread-safe static init guard (TLS fast path, _Init_thread slow path) returning cached dword.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14084fa30_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084fa30_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14084fa30_tlsBlock) == 0x2A10, "Struct_14084fa30_tlsBlock layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254680;
extern "C" unsigned DAT_14325467c;
extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned GetCombatInventoryItemShoutHash() throw(...);  // 1408506f0
extern "C" unsigned CombatMagicCasterScript_GetObjectType_50cf0() throw(...);  // 140850cf0

extern "C" unsigned sub_14084fa30(void) throw(...) {
    // src: GUESS (low)
    // src: GUESS (medium)
    // src: GUESS (medium)
    // src: GUESS (low)
    static unsigned id = GetCombatInventoryItemShoutHash() ^ BSCRC32_Hash("CombatInventoryItemMagicT") ^ CombatMagicCasterScript_GetObjectType_50cf0();
    return id;
}
