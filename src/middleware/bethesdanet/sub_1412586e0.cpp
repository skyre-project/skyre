// name: bnet::ReportLog_bdk_memory  // src: GUESS (confidence: medium) (passes format and arguments on to ReportLogMessage with the category bdk_memory)
// sub_1412586e0 -- "bdk_memory" log shim: forwards (a, "bdk_memory", fmt, va_list) unconditionally.
#include <stdarg.h>

extern "C" void bnet_ReportLogMessage(void* a, const char* tag, const char* fmt, va_list ap);  // 14128c7b0

extern "C" void sub_1412586e0(void* a, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    bnet_ReportLogMessage(a, "bdk_memory", fmt, ap);
}
