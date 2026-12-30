// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet_std::Functional copy-init: inline store when size>=0x10, else heap-allocate a 0x10 callable (sub_141258710)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void DestroyObject_5a820(void*** a);  // 14125a820
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void* bnet_DeleteObject_585b0(void* self);  // 1412585b0
extern "C" char DAT_141acd660[];
extern "C" char DAT_141acd688[];
extern "C" char DAT_141acd8d0[];
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_143356368[];

extern "C" void** sub_141258710(void** self, void** functionPtr /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, unsigned long long storageSize /* src: GUESS (low) */) {
    if (storageSize < 0x10) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 0)
                bnet_Logger_Log_bnet_BdkMemoryLogT(0, str_bnetStdFunctionalAllocation, 0x10u);
            if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory(0, str_bnetStdFunctionalAllocation, 0x10u);
        }
        void** copy = (void**)((void* (*)(size_t))(*(void**)g_bnet_ModDetails_dtor_pItem))(0x10);
        *self = copy;
        *copy = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_LogParams_const_ptr64_CallableBas;
        copy[1] = *functionPtr;
        *copy = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_LogParams_const_ptr64_CopyableCal;
        self[1] = (void*)bnet_DeleteObject_585b0;
        return self;
    } else {
        *self = out;
        *out = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_LogParams_const_ptr64_CallableBas;
        out[1] = *functionPtr;
        self[1] = (void*)DestroyObject_5a820;
        *out = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_LogParams_const_ptr64_CopyableCal;
        return self;
    }
}
