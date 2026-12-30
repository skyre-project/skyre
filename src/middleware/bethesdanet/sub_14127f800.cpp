// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet_std::Functional<...>::CopyableCallable ctor: inline or 0x10-byte heap storage selection
#include "global_names.h"  // global names
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void DestroyObject_84e60(void*** a);  // 141284e60
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void* bnet_DeleteObject_7f340(void* p);  // 14127f340
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141ad1cd8[];
extern "C" char DAT_141acd8d0[];
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" unsigned long long* sub_14127f800(unsigned long long* self, unsigned long long unusedArg /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long roomSize /* src: GUESS (medium) */) {
    if (roomSize < 0x10) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 0)
                bnet_Logger_Log_bnet_BdkMemoryLogT(0, str_bnetStdFunctionalAllocation, 0x10u);
            if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory(0, str_bnetStdFunctionalAllocation, 0x10u);
        }
        unsigned long long* copy = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x10);
        *self = (unsigned long long)copy;
        *copy = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_7;
        self[1] = (unsigned long long)bnet_DeleteObject_7f340;
        return self;
    } else {
        *self = (unsigned long long)out;
        self[1] = (unsigned long long)DestroyObject_84e60;
        *out = (unsigned long long)bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_7;
        return self;
    }
}
