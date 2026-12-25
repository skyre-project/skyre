// name: Stdio_vswprintf  // src: GUESS (confidence: medium) (UCRT-style wrapper: local_stdio options, null locale, forwards to __stdio_common_vswprintf-like call)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aae34: FID_conflict:Format - wide vsprintf wrapper (options from sub_1401188a0, null locale, negative result -> -1)

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, void* arglist);  // 1415b9d5a

extern "C" int sub_1415aae34(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, va_list ArgList) {  // src: GUESS (medium) (parameter names from the wrapped vswprintf shape)
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vswprintf_p(*optionsPtr, Buffer, BufferCount, Format, nullptr, ArgList);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
