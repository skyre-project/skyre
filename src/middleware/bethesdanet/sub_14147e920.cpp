// name: bnet_std::Functional::Functional  // src: GUESS (confidence: high) (same inline-or-heap shape as the bnet_std::Functional constructors whose log string names the class)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet_std::Functional ctor: stores vtable/state into a1 (inline if a4>=0x10, else heap-allocated 0x10 bytes).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void DestroyObject_86c00(void*** a);  // 141486c00
extern "C" void* bnet_DeleteObject_7df60(void* p);  // 14147df60
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141b211c0[];
extern "C" char DAT_141b211e0[];
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_14147e920(void** self, void** functionPtr /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */) {
    void** copy;
    if (size >= 0x10) {
        self[0] = out;
        out[0] = bnet_std_Functional_SecureSocket_OnTcpConnected_Base_vftable;
        out[1] = functionPtr[0];
        self[1] = (void*)&DestroyObject_86c00;
        out[0] = bnet_std_Functional_SecureSocket_OnTcpConnected_vftable;
        return self;
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 0)
            bnet_Logger_Log_bnet_BdkMemoryLogT(nullptr, "bnet_std::Functional - allocation! (%zu)", 0x10u);
        if (bnet_Logger_GoesToReport(nullptr, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(nullptr, "bnet_std::Functional - allocation! (%zu)", 0x10u);
    }
    copy = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
    self[0] = copy;
    copy[0] = bnet_std_Functional_SecureSocket_OnTcpConnected_Base_vftable;
    copy[1] = functionPtr[0];
    copy[0] = bnet_std_Functional_SecureSocket_OnTcpConnected_vftable;
    self[1] = (void*)&bnet_DeleteObject_7df60;
    return self;
}
