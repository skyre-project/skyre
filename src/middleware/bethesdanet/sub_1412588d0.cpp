// name: bnet_std::Functional::CopyableCallable::CopyInto_1412588d0  // src: GUESS (confidence: medium) (makes the callable in the given buffer when it is large enough, else on the heap with a warning)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412588d0: bnet_std::Functional CopyableCallable ctor (inline storage if size>=0x10, else heap alloc)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void DestroyObject_5a840(void*** a);  // 14125a840
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void bnet_DeleteObject_58630(void* p);  // 141258630
extern "C" char DAT_141acd728[];
extern "C" char DAT_141acd8d0[];
extern "C" unsigned int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void** sub_1412588d0(void** self /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, size_t room /* src: GUESS (medium) */) {
    if (room >= 0x10) {
        *self = out;
        self[1] = reinterpret_cast<void*>(&DestroyObject_5a840);
        *out = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_void_CopyableCallable_lambda_e35940508;
        return self;
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 0)
            bnet_Logger_Log_bnet_BdkMemoryLogT(0, str_bnetStdFunctionalAllocation, 0x10u);
        if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(0, str_bnetStdFunctionalAllocation, 0x10u);
    }
    void* copy = g_bnet_ModDetails_dtor_pItem(0x10);
    *self = copy;
    *(void**)copy = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_void_CopyableCallable_lambda_e35940508;
    self[1] = reinterpret_cast<void*>(&bnet_DeleteObject_58630);
    return self;
}
