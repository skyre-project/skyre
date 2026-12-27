// name: CombatPathT<CombatPathRequestFlight,CombatPathDestinationLocation>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@VCombatPathRequestFlight@@VCombatPathDestinationLocation@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@VCombatPathRequestFlight@@VCombatPathDestinationLocation@@)
// Thread-safe function-local static: returns cached XOR-hash of "CombatPathT" (guarded init).
#include "types/CombatPathT.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408efce0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408efce0_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408efce0_tlsBlock) == 0x2A10, "Struct_1408efce0_tlsBlock layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" int DAT_1432559dc;
extern "C" unsigned DAT_1432559d8;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141954448[];

extern "C" unsigned sub_1408efce0() throw(...) {
    // src: GUESS (medium) (TEB thread-local slot array)
    // src: GUESS (medium) (per-thread block for this module)
    // src: GUESS (low) (generation counter compared to cache guard)
    // src: GUESS (medium) (hash of class name string)
    // src: GUESS (low) (intermediate XOR mix)
    static unsigned id = CombatPathT::GetStaticNameHash() ^ BSCRC32_Hash(str_CombatPathT) ^ CombatPathT::GetDestinationLocationHash();
    return id;
}
