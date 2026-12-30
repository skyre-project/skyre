// name: bnet_std::Functional::Functional_14138c050  // src: GUESS (confidence: medium) (bnet_std::Functional-style move-construct of a 0x18-byte holder (inline if a4>=0x18, else heap-allocate))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14138c050: bnet_std::Functional-style move-construct of a 0x18-byte holder (inline if a4>=0x18, else heap-allocate).
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b00cd8[];
extern "C" char DAT_141b00cf8[];
extern "C" char DAT_141acd8d0[];
extern "C" unsigned int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void DestroyObject_98700(void*** a);  // 141398700
extern "C" void* bnet_DeleteObject_8bb50(void* p);  // 14138bb50

extern "C" void** sub_14138c050(void** self, void** source /* src: GUESS (high) */, void** out /* src: GUESS (medium) */, unsigned long long storageSize /* src: GUESS (high) */) {
    if (storageSize >= 0x18) {
        *self = out;
        out[0] = bnet_std_Functional_CloseConnection_Base_vftable;
        out[1] = nullptr;
        out[2] = nullptr;
        out[1] = source[0];
        out[2] = source[1];
        self[1] = (void*)DestroyObject_98700;
        source[0] = nullptr;
        source[1] = nullptr;
        out[0] = bnet_std_Functional_CloseConnection_vftable;
        return self;
    }
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 0)
            bnet_Logger_Log_bnet_BdkMemoryLogT(nullptr, str_bnetStdFunctionalAllocation, 0x18u);
        if (bnet_Logger_GoesToReport(nullptr, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory(nullptr, str_bnetStdFunctionalAllocation, 0x18u);
    }
    void** copy = (void**)g_bnet_ModDetails_dtor_pItem(0x18);
    *self = copy;
    copy[0] = bnet_std_Functional_CloseConnection_Base_vftable;
    copy[1] = nullptr;
    copy[2] = nullptr;
    copy[1] = source[0];
    copy[2] = source[1];
    source[0] = nullptr;
    source[1] = nullptr;
    copy[0] = bnet_std_Functional_CloseConnection_vftable;
    self[1] = (void*)bnet_DeleteObject_8bb50;
    return self;
}
