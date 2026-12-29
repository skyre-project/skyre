// name: FixedString::WarnUnless_14128c100  // src: GUESS (confidence: high) (when the condition does not hold, logs the warning by the wanted level)
// sub_14128c100: if !a2 and sub_141258690(3) returns false, emit FixedString warnings via sub_1412586a0/sub_1412586e0.
#include "global_names.h"  // global names
extern "C" void sub_1412584b0(char* a);
extern "C" void sub_141258690(char* a);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" char DAT_141acd380[];
extern "C" long long DAT_143351380;
extern "C" int DAT_1420d4ff0[];
extern "C" int DAT_1420d5024;

extern "C" void sub_14128c100(__int64 a1, char condition /* src: GUESS (low) */, const char* message /* src: GUESS (low) */) {
    if (!condition && !((unsigned char (*)(char*))sub_141258690)((char*)3)) {
        if (g_bnet_Logger_pCallback && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                               "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                               message);
        if (((unsigned char (*)(char*))sub_1412584b0)((char*)3))
            bnet_ReportLog_bdk_memory((void*)3,
                                      "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                      message);
    }
}
