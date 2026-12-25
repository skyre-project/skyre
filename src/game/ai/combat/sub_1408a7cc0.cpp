// name: GetCombatPathDestinationNoneID  // src: GUESS (confidence: medium) (thread-local guarded static init caching a string-derived id, returned to callers)
// sub_1408a7cc0: thread-safe static getter for CombatPathDestinationNone id (TLS-indexed guard check).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408a7cc0_threadLocalBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7cc0_threadLocalBase {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408a7cc0_threadLocalBase) == 0x2A10, "Struct_1408a7cc0_threadLocalBase layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" int DAT_143254ec8;
extern "C" unsigned DAT_143254ec4;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14195a7f8[];

extern "C" unsigned sub_1408a7cc0() {
    try {
        unsigned tlsSlotIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for the module
        ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread TLS array from GS:[0x58]
        Struct_1408a7cc0_threadLocalBase* threadLocalBase = (Struct_1408a7cc0_threadLocalBase*)tlsArray[tlsSlotIndex];  // src: GUESS (low) this thread's TLS block
        // Fast path: guard already initialised for this thread's generation
        if (CombatPathT_GetObjectType_d6ff0_guard <= threadLocalBase->unk2A08)
            return CombatPathT_GetObjectType_d6ff0_static_int;
        crt_Init_thread_header(&CombatPathT_GetObjectType_d6ff0_guard);
        if (CombatPathT_GetObjectType_d6ff0_guard != -1)
            return CombatPathT_GetObjectType_d6ff0_static_int;
        CombatPathT_GetObjectType_d6ff0_static_int = BSCRC32_Hash(str_CombatPathDestinationNone);
        crt_Init_thread_footer(&CombatPathT_GetObjectType_d6ff0_guard);
        return CombatPathT_GetObjectType_d6ff0_static_int;
    } catch (...) {
        throw;
    }
}
