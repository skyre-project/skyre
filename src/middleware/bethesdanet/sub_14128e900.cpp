// name: ReportFailure  // src: GUESS (confidence: low) (logs "(file, line N ) a : b" at level 5 and returns false)
// Writes a failed check with its place in the source to the log. Always returns false.
#include "bnet_support.h"
#include "global_names.h"

extern "C" int DAT_1420d501c;  // the channel's number
extern "C" void bnet_Logger_Log_bnet_BdkAssertLogT(int level, const char* format, ...);  // 14128e770: log
extern "C" void bnet_ReportLog_bdk_assert(int level, const char* format, ...);  // 14128e7b0: report, the same channel

extern "C" bool sub_14128e900(const char* what, const char* message, const char* file, int line) {
    constexpr int kFatal = 5;  // log level
    bnet::Log(g_bnet_LogCategory_BdkAssert, bnet_Logger_Log_bnet_BdkAssertLogT, bnet_ReportLog_bdk_assert, kFatal, "(%s, line %d ) %s : %s", file, line, what, message);
    return false;
}
