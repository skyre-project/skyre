// name: bnet::ReportLog_bdk_network_1412f81e0  // src: GUESS (confidence: medium) (passes format and arguments on to ReportLogMessage with the category bdk_network)
// sub_1412f81e0 -- variadic printf-style wrapper tagged "bdk_network": forwards (ctx, "bdk_network",
// fmt, va_list) to sub_14128c7b0.
#include <stdarg.h>
#include "global_names.h"
extern "C" char str_141ae63d8[];  // "bdk_network"
extern "C" void bnet_ReportLogMessage(void* ctx, const char* tag, const char* fmt, va_list ap);  // 14128c7b0

extern "C" void sub_1412f81e0(void* ctx, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    bnet_ReportLogMessage(ctx, str_bdkNetwork, fmt, ap);
}
