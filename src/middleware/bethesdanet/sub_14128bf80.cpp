// name: FixedString::WarnUnless_14128bf80  // src: GUESS (confidence: high) (when the condition does not hold, logs the warning by the wanted level)
// sub_14128bf80: FixedString assert/warning dispatch (level 3) when a2 is clear.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void sub_1412584b0(char* a);
extern "C" void sub_141258690(char* a);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" long long DAT_143351380;
extern "C" int DAT_1420d5024;
extern "C" int DAT_1420d4ff0[];

extern "C" void sub_14128bf80(void* a1, bool condition /* src: GUESS (medium) */, const char* message /* src: GUESS (medium) */) {
    if (!condition) {
        if (!((bool (*)(char*))sub_141258690)((char*)3)) {
            if (g_bnet_Logger_pCallback != 0 && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= 3)
                bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                                   "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                                   message);
            if (((bool (*)(char*))sub_1412584b0)((char*)3))
                bnet_ReportLog_bdk_memory((void*)3,
                                          "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                          message);
        }
    }
}
