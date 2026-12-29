// name: FixedString::Assign_OrWarn_141270690  // src: GUESS (confidence: medium) (stores the text, or logs a warning when it is null)
// sub_141270690: append-FixedString handler; nonnull -> sub_141259dd0, null -> warning paths
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned long long bnet_StringLength(void* a);  // 14128eb90
extern "C" void FixedString_Append_59dd0(void* a, void* b, void* c);  // 141259dd0
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd328[];
extern "C" char DAT_141acd380[];

extern "C" void sub_141270690(char* object /* src: GUESS (low) */, char* text /* src: GUESS (medium) */) {
    if (text) {
        unsigned long long n = bnet_StringLength(text);
        FixedString_Append_59dd0(object, text, (void*)n);
        return;
    }
    if (bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, (size_t)text + 3))
        return;
    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_LogCategory_BdkMemory) <= 3)
        bnet_Logger_Log_bnet_BdkMemoryLogT((void*)(size_t)(unsigned int)((size_t)text + 3), str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
    if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
        bnet_ReportLog_bdk_memory((void*)(size_t)3, str_FixedStringWarningAddBNETFIXEDSTRING, str_AppendingFixedStringWithNullptr);
}
