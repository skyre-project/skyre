// name: bnet::FormatText  // src: GUESS (confidence: medium) (checks its parameters, then calls __stdio_common_vsprintf like vsnprintf does)
// Writes a formatted text as vsnprintf does and returns its length, or -1. Without a format, or with room but no buffer, returns EINVAL.
#include <errno.h>
#include <stdio.h>

extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0: __local_stdio_printf_options

extern "C" int sub_141301820(char* to, size_t room, const char* format, va_list arguments) {
    if ((!to && room != 0) || !format)
        return EINVAL;
    unsigned long long options = *crt_local_stdio_printf_options() | _CRT_INTERNAL_PRINTF_STANDARD_SNPRINTF_BEHAVIOR;
    int length = __stdio_common_vsprintf(options, to, room, format, nullptr, arguments);
    return length < 0 ? -1 : length;
}
