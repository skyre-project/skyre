// name: FixedString::WarnOverflow  // src: GUESS (confidence: high) (FixedString overflow warning dispatch (FixedString::WarnOverflow))
// FixedString overflow warning dispatch (sub_1413e27d0)
#include "global_names.h"  // global names
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd380[];
extern "C" char DAT_141acfa70[];
extern "C" char DAT_141ae7c10[];

extern "C" void sub_1413e27d0(long long a1, unsigned long long a2) {
    if (a2 > 4) {
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_BSPlatform_BNet_FillContentInfo_index) <= 3)
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_FixedStringSizeExceededOriginalCapacity);
            if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index))
                bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_FixedStringSizeExceededOriginalCapacity);
        }
        if (!bnet_Logger_IsMuted(g_BSPlatform_BNet_FillContentInfo_index, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_BSPlatform_BNet_FillContentInfo_index) <= 3)
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_ENABLEOVERFLOWIsNotEnabledTheStringIs);
            if (bnet_Logger_GoesToReport(3, g_BSPlatform_BNet_FillContentInfo_index))
                bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_ENABLEOVERFLOWIsNotEnabledTheStringIs);
        }
    }
}
