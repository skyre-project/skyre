// name: bnet_std::Functional::CopyableCallable::CopyInto_1412d0a80  // src: GUESS (confidence: medium) (makes the callable in the given buffer when it is large enough, else on the heap with a warning)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d0a80: bnet_std Functional ctor - inline small-buffer or heap-allocated copyable callable
#include "global_names.h"  // global names
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void DestroyObject_d3aa0(void*** a);  // 1412d3aa0
extern "C" void* bnet_DeleteObject_d0700(void** self);  // 1412d0700
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141ae1890[];
typedef void* (*AllocFn)(unsigned long long);
extern "C" AllocFn DAT_143356368;

extern "C" void** sub_1412d0a80(void** dest /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* copy;
    if (room >= 0x10) {
        dest[0] = out;
        dest[1] = reinterpret_cast<void*>(DestroyObject_d3aa0);
        *out = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_24;
        return dest;
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 0)
            bnet_Logger_Log_bnet_BdkMemoryLogT(nullptr, "bnet_std::Functional - allocation! (%zu)", 0x10u);
        if (bnet_Logger_GoesToReport(nullptr, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(nullptr, "bnet_std::Functional - allocation! (%zu)", 0x10u);
    }
    copy = g_bnet_ModDetails_dtor_pItem(0x10);
    dest[0] = copy;
    *(void**)copy = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_std_void_t_bn_24;
    dest[1] = reinterpret_cast<void*>(bnet_DeleteObject_d0700);
    return dest;
}
