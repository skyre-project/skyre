// name: FixedString::Assign_OrWarn_1413d4f30  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
// locals: src: GUESS (confidence: medium) (named from their use)
// FixedString append: non-null tail-appends; null emits the "Appending FixedString with nullptr" warning(s).
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned long long bnet_StringLength(void* a);  // 14128eb90
extern "C" void FixedString_Append_fb060(void* a, void* b, unsigned long long c);  // 1412fb060

extern "C" void sub_1413d4f30(long long* object /* src: GUESS (low) */, long long text /* src: GUESS (medium) */) {
    if (text) {
        unsigned long long stringLength = bnet_StringLength((void*)text);
        FixedString_Append_fb060(object, (void*)text, stringLength);
    } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, text + 3)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)(unsigned)(text + 3), str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_AppendingFixedStringWithNullptr);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, (const char*)str_AppendingFixedStringWithNullptr);
    }
}
