// name: _vscprintf_l  // src: GUESS (confidence: medium) (passes null buffer and zero count to __stdio_common_vsprintf, takes a locale, returns the length or )
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ac800: _vsnprintf-style wrapper around __stdio_common_vsprintf with options|2; returns -1 on error.

// Opaque_1415ac800_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac800_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t count, const char* fmt, void* locale, void* arglist);  // 1415a987c

extern "C" int sub_1415ac800(const char* Format /* src: GUESS (high) */, Opaque_1415ac800_Locale* Locale /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    // Global printf options block; the wrapper ORs in bit 1 before calling.
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vsprintf(*optionsPtr | 2ULL, 0, 0, Format, Locale, ArgList);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
