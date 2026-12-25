// name: _vscprintf_l  // src: GUESS (confidence: medium) (null buffer and zero count with a locale; the UCRT length-only vsprintf pattern, not an engine funct)
#include "skd_ints.h"
#include <stdarg.h>

// Opaque_1415ac89c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac89c_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long options, char* buffer, size_t bufferCount, const char* format, void* locale, char* arglist);  // 1415b9d72

extern "C" int sub_1415ac89c(const char* Format /* src: GUESS (high) */, Opaque_1415ac89c_Locale* Locale /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (returns pointer to format options word)
    int written = crt_stdio_common_vsprintf_p(*optionsPtr | 2ULL, nullptr, 0, Format, Locale, ArgList);  // src: GUESS (medium) (OR-ing bit 2 into the options)
    if (written < 0)
        return -1;  // formatting error
    return written;  // src: GUESS (low)
}
