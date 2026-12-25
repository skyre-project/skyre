// name: bnet::ReportLog_bdk_internal  // src: GUESS (confidence: medium) (passes format and arguments on to ReportLogMessage with the category bdk_internal)
// sub_1412d7cb0 -- "bdk_internal" log shim: forwards (a, "bdk_internal", fmt, va_list) unconditionally.
#include <stdarg.h>

extern "C" void bnet_ReportLogMessage(void* a, const char* tag, const char* fmt, va_list ap);  // 14128c7b0

extern "C" void sub_1412d7cb0(void* a, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    bnet_ReportLogMessage(a, "bdk_internal", fmt, ap);
}
