// name: GetCombatPathDestinationNoneID  // src: GUESS (confidence: medium) (thread-local guarded static init caching a string-derived id, returned to callers)
// sub_1408a7cc0: thread-safe static getter for CombatPathDestinationNone id (TLS-indexed guard check).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408a7cc0_threadLocalBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7cc0_threadLocalBase {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408a7cc0_threadLocalBase) == 0x2A10, "Struct_1408a7cc0_threadLocalBase layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s) throw(...);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" int DAT_143254ec8;
extern "C" unsigned DAT_143254ec4;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14195a7f8[];

extern "C" unsigned sub_1408a7cc0() throw(...) {
    // src: GUESS (medium) TLS slot index for the module
    // src: GUESS (medium) per-thread TLS array from GS:[0x58]
    // src: GUESS (low) this thread's TLS block
    static unsigned id = BSCRC32_Hash(str_CombatPathDestinationNone);
    return id;
}
