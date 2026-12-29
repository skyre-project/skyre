// name: FixedString::Assign_OrWarn_141270450  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
// FixedString append dispatcher: forwards non-null strings, otherwise emits nullptr-append warnings.
#include "global_names.h"  // global names
extern "C" bool bnet_Logger_IsMuted(int a, int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a, int b);  // 14128c1a0
extern "C" long long FixedString_Append_70500(void* a, const char* b, long long c);  // 141270500
extern "C" long long bnet_StringLength(const char* a);  // 14128eb90
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd380[];
extern "C" char DAT_141acd328[];

extern "C" long long sub_141270450(void* self /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    if (text) {
        long long h = bnet_StringLength(text);
        return FixedString_Append_70500(self, text, h);
    }
    long long result = bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3);
    if (!(char)result) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
        result = bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory);
        if ((char)result)
            return ((long long (*)(void*, const char*, ...))bnet_ReportLog_bdk_memory)(
                (void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
    }
    return result;
}
