// name: _snwprintf_l  // src: GUESS (confidence: medium) (UCRT-style wrapper: wide buffer, count, format, locale, varargs; ORs legacy-printf option bit and re)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab314: snwprintf_l-style wrapper; calls _stdio_common_vswprintf with options from sub_1401188a0

// Opaque_1415ab314_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab314_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* arglist);  // 1415a9ba0

extern "C" int sub_1415ab314(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, Opaque_1415ab314_Locale* Locale, ...) {
    va_list varArgs = (va_list)&Locale + 8;  // src: GUESS (medium) the variadic arguments after Locale
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int result = crt_stdio_common_vswprintf(*optionsPtr | 1ULL, Buffer, BufferCount, Format, Locale, varArgs);  // src: GUESS (low)
    if (result < 0)
        return 0xFFFFFFFF;
    return result;
}
