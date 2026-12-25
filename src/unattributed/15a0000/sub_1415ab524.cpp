// name: _scwprintf  // src: GUESS (confidence: high) (wide length-count printf via __stdio_common_vswprintf_p with options|2 and null buffer)
#include "skd_ints.h"
#include <stdarg.h>
// _scprintf (wide): count formatted wchar_t output length via __stdio_common_vswprintf_p

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long options, wchar_t* buf, unsigned long long count, const wchar_t* fmt, void* locale, char* va);  // 1415b9d5a

extern "C" int sub_1415ab524(const wchar_t* Format, ...) {
    va_list varArgs = (va_list)(&Format + 1);  // src: GUESS (medium) (va_list start past Format)
    u64* stdioOptions = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (CRT printf options block)
    int length = crt_stdio_common_vswprintf_p(*stdioOptions | 2, nullptr, 0, Format, nullptr, varArgs);  // src: GUESS (medium) (formatted length)
    if (length < 0)
        return -1;
    return length;  // src: GUESS (low)
}
