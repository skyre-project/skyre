// name: _scprintf_l  // src: GUESS (confidence: medium) (variadic wrapper; reads CRT option flags, ORs in 2 for length-only pass, returns -1 on error; a char)
// sub_1415acd0c: _scwprintf_l -- counts formatted output length via __stdio_common_vsprintf (-1 on error)
#include <windows.h>
#include "skd_ints.h"
struct Opaque_1415acd0c_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buffer, size_t count,
                                         const char* format, void* locale, va_list arglist);

extern "C" int sub_1415acd0c(const char* Format /* src: GUESS (high) (printf format string) */,
                             Opaque_1415acd0c_Locale* Locale /* src: GUESS (high) (locale argument) */, ...) {
    va_list va;  // src: GUESS (medium) (variadic argument list)
    va_start(va, Locale);
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (holds CRT printf option flags)
    int length = crt_stdio_common_vsprintf(*optionsPtr | 2ULL, nullptr, 0, Format, Locale, va);  // src: GUESS (medium) (length-only pass, no buffer)
    if (length < 0)
        return -1;
    return length;  // src: GUESS (low)
}
