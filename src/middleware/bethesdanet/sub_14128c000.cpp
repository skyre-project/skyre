// name: FixedString::WarnUnless_14128c000  // src: GUESS (confidence: high) (when the condition does not hold, logs the warning by the wanted level)
// FixedString warning helper: if a2==0 and sub_141258690(3) is false, warn (when gated) and/or sub_1412584b0(3) true -> emit warning via sub_1412586e0.
#include "global_names.h"  // global names
extern "C" void sub_1412584b0(char* a);
extern "C" void sub_141258690(char* a);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" char DAT_141acd380[];
extern "C" char DAT_1420d4ff0[];
extern "C" char DAT_1420d5024[];
extern "C" char DAT_143351380[];

extern "C" void sub_14128c000(void* unusedArg /* src: GUESS (low) */, char condition /* src: GUESS (low) */, const char* message /* src: GUESS (low) */) {
    if (!condition && !reinterpret_cast<unsigned char (*)(char*)>(sub_141258690)((char*)3)) {
        if (*(long long*)g_bnet_Logger_pCallback && ((int*)g_bnet_LogCategoryLevels)[*(int*)g_bnet_LogCategory_BdkMemory] <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, message);
        if (reinterpret_cast<unsigned char (*)(char*)>(sub_1412584b0)((char*)3))
            bnet_ReportLog_bdk_memory((void*)3, str_FixedStringWarningAddBNETFIXEDSTRING, message);
    }
}
