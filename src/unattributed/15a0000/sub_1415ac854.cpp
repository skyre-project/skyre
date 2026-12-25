// name: _vscprintf  // src: GUESS (confidence: medium) (UCRT-style wrapper passes null buffer and zero count to the printf core, returning the formatted len)
#include <stddef.h>
#include <stdarg.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t count, const char* fmt, void* locale, char* args);  // 1415a987c

extern "C" int sub_1415ac854(const char* Format /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vsprintf(*optionsPtr | 2ULL, nullptr, 0, Format, nullptr, ArgList);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
