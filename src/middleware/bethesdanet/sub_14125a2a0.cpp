// name: FixedString::WarnUnless_14125a2a0  // src: GUESS (confidence: high) (when the condition does not hold, logs the FixedString warning by the wanted level)
// FixedString assert-or-warn check: logs the FixedString warning via sub_1412586a0/sub_1412586e0 depending on config.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" unsigned int DAT_1420d5024;
extern "C" char DAT_141acd380[];
extern "C" bool bnet_Logger_IsMuted(unsigned int, unsigned int);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int, unsigned int);  // 14128c1a0
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0

extern "C" void sub_14125a2a0(void* a1, bool condition /* src: GUESS (medium) */, const char* message /* src: GUESS (medium) */) {
    if (!condition) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)g_bnet_LogCategory_BdkMemory) <= 3)
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                                   str_FixedStringWarningAddBNETFIXEDSTRING, message);
            if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
                bnet_ReportLog_bdk_memory((void*)3,
                                          str_FixedStringWarningAddBNETFIXEDSTRING, message);
        }
    }
}
