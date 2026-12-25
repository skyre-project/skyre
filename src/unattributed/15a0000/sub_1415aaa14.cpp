// name: _snwprintf  // src: GUESS (confidence: medium) (variadic wide-char wrapper forwarding to _stdio_common_vswprintf-style options call; CRT snprintf sh)
#include "skd_ints.h"
#include <stdarg.h>
// FID_conflict:_snprintf (wide): forwards variadic args to _stdio_common_vswprintf via sub_1401188a0 options.

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long opts, wchar_t* buf, size_t cnt, const wchar_t* fmt, void* loc, char* va);  // 1415a9ba0

extern "C" int sub_1415aaa14(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, ...) {
    va_list argList = (va_list)&Format + 8;  // src: GUESS (medium) va_list start past Format
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) returns pointer to option bitmask
    int written = crt_stdio_common_vswprintf(*optionsPtr | 1ULL, Buffer, BufferCount, Format, nullptr, argList);  // src: GUESS (medium) character count or error
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
