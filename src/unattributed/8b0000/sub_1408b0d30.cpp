// name: GetDiveBombSpeedControllerID  // src: GUESS (confidence: medium) (TLS-gated lazy init caching a hash of the "DiveBombSpeedController" string literal, returned as unsi)
// sub_1408b0d30: TLS-gated lazy init of a global (value DAT_143255334, guard DAT_143255338) holding the "DiveBombSpeedController" id.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408b0d30_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b0d30_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408b0d30_tlsBlock) == 0x2A10, "Struct_1408b0d30_tlsBlock layout");
}

extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143255334;
extern "C" int DAT_143255338;
extern "C" unsigned long DAT_14369a278;
extern "C" char DAT_14195fa88[];

extern "C" unsigned sub_1408b0d30() {
    try {
        // gs:0x58 is TEB->ThreadLocalStoragePointer
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        // per-thread block for this module's TLS index
        Struct_1408b0d30_tlsBlock* tlsBlock = (Struct_1408b0d30_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium)
        // guard is already set for this thread's generation, so the cached value is valid
        if (GetDiveBombSpeedControllerID_guard <= tlsBlock->unk2A08)
            return GetDiveBombSpeedControllerID_static_int;
        crt_Init_thread_header(&GetDiveBombSpeedControllerID_guard);
        if (GetDiveBombSpeedControllerID_guard != -1)
            return GetDiveBombSpeedControllerID_static_int;
        GetDiveBombSpeedControllerID_static_int = BSCRC32_Hash(str_DiveBombSpeedController);
        crt_Init_thread_footer(&GetDiveBombSpeedControllerID_guard);
        return GetDiveBombSpeedControllerID_static_int;
    } catch (...) {
        throw;
    }
}
