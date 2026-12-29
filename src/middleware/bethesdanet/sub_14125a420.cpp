// name: FixedString::WarnUnless_14125a420  // src: GUESS (confidence: high) (when the condition does not hold, logs the FixedString warning by the wanted level)
// FixedString warning dispatch (sub_14125a420): checks flags via callees and emits warnings via sub_1412586a0/sub_1412586e0.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd380[];

extern "C" void sub_14125a420(void* unusedArg /* src: GUESS (low) */, bool a2, const char* a3) {
    if (!a2 && !bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_BSPlatform_BNet_FillContentInfo_index) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, a3);
        if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index))
            bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, a3);
    }
}
