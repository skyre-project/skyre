// name: bnet_std::detail::FunctionImpl<Copyable>::CopyableCallable::CopyableCallable  // src: EXE (RTTI ?$CopyableCallable@V<lambda_4f36912b353e5ec1a478a3777faaddcb>@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$shared_ptr@VFileChunk@bnet@@@std@@VHttpResponseInfo@bnet@@@bnet@@@Z@detail@bnet_std; constructor stores vtbl_141ad1be8)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet_std::detail::FunctionImpl<Copyable>::CopyableCallable ctor: inline or heap-allocated callable into a function object.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141ad1bc0[];
extern "C" char DAT_141ad1be8[];
extern "C" char DAT_141acd8d0[];
extern "C" int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(size_t);

extern "C" void* bnet_DeleteObject_7f280(void* p);  // 14127f280
extern "C" void DestroyObject_84e30(void*** a);  // 141284e30
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0

extern "C" void** sub_14127f480(void** outSlot /* src: GUESS (medium) */, void** source /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    if (room >= 0x18) {
        *outSlot = buffer;
        *buffer = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne;
        buffer[1] = 0;
        buffer[2] = 0;
        buffer[1] = source[0];
        buffer[2] = source[1];
        outSlot[1] = (void*)DestroyObject_84e30;
        *source = 0;
        source[1] = 0;
        *buffer = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_2;
        return outSlot;
    } else {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)(unsigned int)g_bnet_LogCategory_BdkMemory) <= 0)
                bnet_Logger_Log_bnet_BdkMemoryLogT(nullptr, str_bnetStdFunctionalAllocation, 0x18u);
            if (bnet_Logger_GoesToReport(nullptr, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory(nullptr, str_bnetStdFunctionalAllocation, 0x18u);
        }
        void** copy = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
        *outSlot = copy;
        *copy = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne;
        copy[1] = 0;
        copy[2] = 0;
        copy[1] = source[0];
        copy[2] = source[1];
        *source = 0;
        source[1] = 0;
        *copy = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_std_shared_ptr_bne_2;
        outSlot[1] = (void*)bnet_DeleteObject_7f280;
        return outSlot;
    }
}
