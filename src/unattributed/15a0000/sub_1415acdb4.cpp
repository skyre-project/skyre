// name: _scwprintf_l  // src: GUESS (confidence: high) (forwards to _stdio_common_vsprintf_p with options|2 and a count-only buffer; clamps negative to -1)
#include "skd_ints.h"
// _scwprintf_l: count wide-formatted output length via _stdio_common_vsprintf_p (options | 2), clamp negative to -1

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long options, char* buffer, size_t count, const char* format, void* locale, char* arglist);  // 1415b9d72

extern "C" int sub_1415acdb4(const char* Format, void* Locale, ...) {
    char* arglist = (char*)&Locale + sizeof(Locale);  // src: GUESS (high) variadic args start after Locale
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) returns the printf options block
    int length = crt_stdio_common_vsprintf_p(*optionsPtr | 2ULL, 0, 0, Format, Locale, arglist);  // src: GUESS (high) character count from the formatter
    if (length < 0)
        return -1;
    return length;  // src: GUESS (low)
}
