// name: bnet_std::Functional::Functional_141333570  // src: GUESS (confidence: high) (Constructs a bnet_std Functional (callable wrapper): inline storage if a4>=0x18, else heap-allocates 0x18 bytes)
// Constructs a bnet_std Functional (callable wrapper): inline storage if a4>=0x18, else heap-allocates 0x18 bytes
#include "global_names.h"  // global names
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, int b);  // 14128c1a0
extern "C" void DestroyObject_3b870(void*** a);  // 14133b870
extern "C" void bnet_DeleteObject_322f0(void*** a);  // 1413322f0
extern "C" int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141af0078[];
extern "C" char DAT_141af00a0[];
extern "C" char DAT_141acd8d0[];

extern "C" void** sub_141333570(void** self, void** capture /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (low) */) {
    if (room >= 0x18) {
        *self = out;
        out[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_69;
        out[1] = 0;
        out[2] = 0;
        out[1] = capture[0];
        out[2] = capture[1];
        self[1] = (void*)DestroyObject_3b870;
        capture[0] = 0;
        capture[1] = 0;
        out[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_70;
        return self;
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned)g_bnet_LogCategory_BdkMemory) <= 0)
            bnet_Logger_Log_bnet_BdkMemoryLogT(0, str_bnetStdFunctionalAllocation, 0x18);
        if (bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(0, str_bnetStdFunctionalAllocation, 0x18);
    }
    void** p = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    *self = p;
    p[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_69;
    p[1] = 0;
    p[2] = 0;
    p[1] = capture[0];
    p[2] = capture[1];
    capture[0] = 0;
    capture[1] = 0;
    p[0] = bnet_std_detail_FunctionImpl_bnet_std_detail_attrib_Copyable_void_cdecl_bnet_CallbackParams_bnet_UniquePtr_bne_70;
    self[1] = (void*)bnet_DeleteObject_322f0;
    return self;
}
