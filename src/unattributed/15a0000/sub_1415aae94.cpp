// name: _vscwprintf_l  // src: GUESS (confidence: medium) (wide format plus locale and va_list, null buffer with count 0 computes length, returns -1 on error)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aae94: wide vsnprintf-style wrapper (options = *sub_1401188a0() | 2, returns -1 on error)

// Opaque_1415aae94_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aae94_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* arglist);  // 1415a9ba0

extern "C" int sub_1415aae94(const wchar_t* Format /* src: GUESS (medium) */, Opaque_1415aae94_Locale* Locale /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vswprintf(*optionsPtr | 2ULL, nullptr, 0, Format, Locale, ArgList);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
