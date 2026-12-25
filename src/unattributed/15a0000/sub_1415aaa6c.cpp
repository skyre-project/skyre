// name: vswprintf  // src: GUESS (confidence: medium) (UCRT-style wrapper: local printf options ORed with bit 0, then forwards to __stdio_common_vswprintf-)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aaa6c: FID_conflict:_vsnprintf wrapper over __stdio_common_vswprintf (returns -1 on error)

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, void* arglist);  // 1415a9ba0

extern "C" int sub_1415aaa6c(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, va_list ArgList) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    // bit 0 is always set on top of the stored option flags
    int written = crt_stdio_common_vswprintf(*optionsPtr | 1ULL, Buffer, BufferCount, Format, nullptr, ArgList);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
