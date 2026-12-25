// name: _scwprintf_l  // src: GUESS (confidence: high) (variadic wrapper calls vswprintf_p with null buffer and count 0, clamps errors to -1, matching the C)
// sub_1415ab4d0: variadic _scwprintf_l wrapper; forwards to __stdio_common_vswprintf_p with a null buffer, clamping errors to -1.
#include <stddef.h>
#include <stdarg.h>
#include "skd_ints.h"

// Opaque_1415ab4d0_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab4d0_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* arglist);  // 1415b9d5a

extern "C" int sub_1415ab4d0(wchar_t* Format /* src: GUESS (high) (format string argument) */, Opaque_1415ab4d0_Locale* Locale /* src: GUESS (high) (locale argument) */, ...) {
    va_list arglist = (va_list)&Locale + 8;  // src: GUESS (medium) (first vararg after Locale)
    u64* stdioOptions = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (stdio options block)
    int charCount = crt_stdio_common_vswprintf_p(*stdioOptions | 2ULL, nullptr, 0, Format, Locale, arglist);  // src: GUESS (medium) (character count or error)
    if (charCount < 0)
        return -1;
    return charCount;  // src: GUESS (low)
}
