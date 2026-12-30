// name: FixedString::WarnUnless_14125a4a0  // src: GUESS (confidence: high) (when the condition does not hold, logs the FixedString warning by the wanted level)
// FixedString warning dispatcher: conditionally emits the BNET_FIXED_STRING warning via the log helpers.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_1420d5024;
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0

extern "C" void sub_14125a4a0(void* unusedArg /* src: GUESS (low) */, bool condition /* src: GUESS (medium) */, const char* msg /* src: GUESS (low) */) {
    if (!condition && !bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)(uintptr_t)3,
                                               "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                               msg);
        if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory))
            bnet_ReportLog_bdk_memory((void*)(uintptr_t)3,
                                      "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                      msg);
    }
}
