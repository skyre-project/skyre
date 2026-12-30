// name: bnet_std::Functional::Functional  // src: EXE (string 'bnet_std::Functional - allocation! (%zu)' (its allocation log names the class); constructor from what the code does)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet_std::Functional-style ctor: builds {vtbl, arg} object in place (alloc'd when size < 0x10), returns a1.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b044a0[];
extern "C" char DAT_141b044c0[];
extern "C" char DAT_141acd8d0[];
extern "C" unsigned int DAT_1420d5024;
extern "C" void* (*DAT_143356368)(unsigned __int64);

extern "C" void* bnet_DeleteObject_af8b0(void* p);  // 1413af8b0
extern "C" void DestroyObject_b0010(void*** a);  // 1413b0010
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned char bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" unsigned char bnet_Logger_GoesToReport(void* a, unsigned int b);  // 14128c1a0

extern "C" void* sub_1413af930(void** self, void** source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, unsigned long long storageSize /* src: GUESS (medium) */) {
    void** copy;
    void* fv;
    unsigned char rv;
    if (storageSize < 0x10) {
        rv = bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 0);
        if (rv)
            goto skip;
        if (!bnet_Logger_IsStarted())
            goto alloc;
        if ((int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkMemory) > 0)
            goto alloc;
        bnet_Logger_Log_bnet_BdkMemoryLogT(0, str_bnetStdFunctionalAllocation, 0x10u);
        rv = bnet_Logger_GoesToReport(0, g_bnet_LogCategory_BdkMemory);
        if (!rv)
            goto skip;
        bnet_ReportLog_bdk_memory(0, str_bnetStdFunctionalAllocation, 0x10u);
    alloc:
        copy = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
        *self = copy;
        copy[0] = DAT_141b044a0;
        copy[1] = *source;
        copy[0] = bnet_std_Functional_SessionQuickCreate_OnLoggedIn_vftable;
        fv = (void*)bnet_DeleteObject_af8b0;
        self[1] = fv;
        return self;
    skip:
        fv = (void*)(size_t)rv;
        self[1] = fv;
        return self;
    } else {
        *self = out;
        out[0] = DAT_141b044a0;
        out[1] = *source;
        self[1] = (void*)DestroyObject_b0010;
        out[0] = bnet_std_Functional_SessionQuickCreate_OnLoggedIn_vftable;
        return self;
    }
}
