// name: FixedString::Assign_OrWarn_141270950  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
// locals: src: GUESS (confidence: medium) (named from their use)
// FixedString append: non-null string forwards to sub_141270a00; null string logs a warning and tail-calls sub_1412586e0.
#include "global_names.h"  // global names
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned long long bnet_StringLength(long long a);  // 14128eb90
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];

extern "C" void sub_141270950(long long target /* src: GUESS (medium) */, long long str /* src: GUESS (medium) */) {
    if (str) {
        unsigned long long stringLength = bnet_StringLength(str);
        FixedString_Append_70a00((long long*)target, str, stringLength);
        return;
    }
    bool r = bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3);
    if (!r) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        r = bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory);
        if (r)
            return bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
    }
}
