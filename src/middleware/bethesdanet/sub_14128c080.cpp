// name: FixedString::WarnUnless_14128c080  // src: GUESS (confidence: high) (when the condition does not hold, logs the warning by the wanted level)
// FixedString assert/warning gate: if !a2 and sub_141258690 fails, emit warnings via sub_1412586a0/sub_1412586e0.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void sub_1412584b0(char* a);
extern "C" void sub_141258690(char* a);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" long long DAT_143351380;
extern "C" int DAT_1420d4ff0[];
extern "C" int DAT_1420d5024;
extern "C" char DAT_141acd380[];

typedef char (*BoolFn)(char*);

extern "C" void sub_14128c080(void* a1, char condition /* src: GUESS (low) */, const char* message /* src: GUESS (low) */) {
    if (!condition && !((BoolFn)sub_141258690)((char*)3)) {
        if (g_bnet_Logger_pCallback && g_bnet_LogCategoryLevels[g_bnet_LogCategory_BdkMemory] <= 3)
            bnet_Logger_Log_bnet_BdkMemoryLogT((void*)3,
                                               str_FixedStringWarningAddBNETFIXEDSTRING,
                                               message);
        if (((BoolFn)sub_1412584b0)((char*)3))
            bnet_ReportLog_bdk_memory((void*)3,
                                      str_FixedStringWarningAddBNETFIXEDSTRING,
                                      message);
    }
}
