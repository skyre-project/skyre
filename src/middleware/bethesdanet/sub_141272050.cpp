// name: FixedString::WarnUnless_141272050  // src: GUESS (confidence: high) (when the condition does not hold, logs the FixedString warning by the wanted level)
// FixedString warning dispatch (sub_141272050): assert-flag-gated warning logging.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" bool bnet_Logger_IsMuted(unsigned int, int);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int, unsigned int);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380

extern "C" void sub_141272050(void* a1, char a2, const char* a3) {
    if (!a2 && !bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_BSPlatform_BNet_FillContentInfo_index) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                               "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                               a3);
        if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index))
            bnet_ReportLog_bdk_memory((void*)3,
                                      "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                      a3);
    }
}
