// name: _scprintf  // src: GUESS (confidence: high) (wide format, variadic, sets length-only option bit then calls vswprintf core, returns -1 on error)
// FID_conflict:_scprintf (wide): length-only vswprintf via CRT options word, error -> -1
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long opts, wchar_t* buf, size_t cnt, const wchar_t* fmt, void* loc, char* va);  // 1415a9ba0

extern "C" int sub_1415ab47c(const wchar_t* Format /* src: GUESS (high) printf-style format string */, ...) {
    va_list varargs = (va_list)&Format + 8;  // src: GUESS (medium) first vararg slot after Format
    u64* optionsWord = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) CRT options storage
    // OR in bit 1 so the call only measures the output length
    int written = crt_stdio_common_vswprintf(*optionsWord | 2ULL, nullptr, 0, Format, nullptr, varargs);  // src: GUESS (medium) character count from vswprintf
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
