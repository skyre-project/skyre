// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// bnet_std::Functional copyable-callable ctor (in-place or 16-byte heap alloc), sub_14127f5b0
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141ad1b20[];
extern "C" char DAT_141ad1b48[];
extern "C" char DAT_141acd8d0[];
extern "C" unsigned int DAT_1420d5024;
extern "C" void* DAT_143356368;

extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void DestroyObject_84e40(void*** a);  // 141284e40
extern "C" void* bnet_DeleteObject_7f2c0(void* p);  // 14127f2c0

extern "C" void** sub_14127f5b0(void** self, void** source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, size_t roomSize /* src: GUESS (medium) */) {
    if (roomSize < 0x10) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkMemory) <= 0)
                bnet_Logger_Log_bnet_BdkMemoryLogT(0, str_bnetStdFunctionalAllocation, 0x10);
            if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory(0, str_bnetStdFunctionalAllocation, 0x10);
        }
        void** p = (void**)((void* (*)(size_t))g_bnet_ModDetails_dtor_pItem)(0x10);
        *self = p;
        p[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne;
        p[1] = *source;
        p[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_2;
        self[1] = (void*)bnet_DeleteObject_7f2c0;
        return self;
    } else {
        *self = out;
        out[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne;
        out[1] = *source;
        self[1] = (void*)DestroyObject_84e40;
        out[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_2;
        return self;
    }
}
