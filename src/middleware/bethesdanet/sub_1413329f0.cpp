// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet_std::detail::FunctionImpl copyable-lambda functional ctor (inline or heap storage, size >= 0x18 check)
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141aefc18[];
extern "C" char DAT_141aefc40[];
extern "C" char DAT_141acd8d0[];
extern "C" void* (*DAT_143356368)(unsigned __int64);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void DestroyObject_3b7a0(void*** a);  // 14133b7a0
extern "C" void bnet_DeleteObject_31fb0(void*** a);  // 141331fb0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0

extern "C" void** sub_1413329f0(void** self, void** source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, unsigned __int64 size /* src: GUESS (medium) */) {
    void** copy;
    if (size >= 0x18) {
        *self = out;
        out[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_51;
        out[1] = 0;
        out[2] = 0;
        out[1] = source[0];
        out[2] = source[1];
        self[1] = (void*)&DestroyObject_3b7a0;
        source[0] = 0;
        source[1] = 0;
        out[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_52;
        return self;
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 0)
            bnet_Logger_Log_bnet_BdkMemoryLogT(nullptr, str_bnetStdFunctionalAllocation, 0x18u);
        if (bnet_Logger_GoesToReport(nullptr, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(nullptr, str_bnetStdFunctionalAllocation, 0x18u);
    }
    copy = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    *self = copy;
    copy[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_51;
    copy[1] = 0;
    copy[2] = 0;
    copy[1] = source[0];
    copy[2] = source[1];
    source[0] = 0;
    source[1] = 0;
    copy[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_52;
    self[1] = (void*)&bnet_DeleteObject_31fb0;
    return self;
}
