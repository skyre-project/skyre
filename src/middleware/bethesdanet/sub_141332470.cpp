// name: bnet_std::Functional::Functional_141332470  // src: GUESS (confidence: high) (bnet_std::Functional copy-construct into 16-byte-or-heap callable storage (ctor from copyable lambda))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141332470: bnet_std::Functional copy-construct into 16-byte-or-heap callable storage (ctor from copyable lambda)
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141aefd08[];
extern "C" char DAT_141aefd30[];
extern "C" char DAT_141acd8d0[];
extern "C" unsigned int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(size_t);

extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void* bnet_DeleteObject_31e70(void* p);  // 141331e70
extern "C" void DestroyObject_3b750(void*** a);  // 14133b750

extern "C" void** sub_141332470(void** self, void** source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */) {
    if (size >= 0x10) {
        *self = out;
        *out = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_56;
        out[1] = *source;
        self[1] = (void*)DestroyObject_3b750;
        *out = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_57;
        return self;
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkMemory) <= 0)
            bnet_Logger_Log_bnet_BdkMemoryLogT(nullptr, str_bnetStdFunctionalAllocation, 0x10u);
        if (bnet_Logger_GoesToReport(nullptr, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(nullptr, str_bnetStdFunctionalAllocation, 0x10u);
    }
    void** copy = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    *self = copy;
    *copy = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_56;
    copy[1] = *source;
    *copy = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_57;
    self[1] = (void*)bnet_DeleteObject_31e70;
    return self;
}
