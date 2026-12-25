// name: _vscwprintf_l  // src: GUESS (confidence: medium) (null buffer and zero count make it a length-only query; takes locale and va_list; returns -1 on erro)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aaf30: _vswprintf_p-style wrapper (options|2, NULL buffer, count 0); returns -1 on error.

// Opaque_1415aaf30_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aaf30_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long options, void* buffer, unsigned long long count, const wchar_t* format, void* locale, void* arglist);  // 1415b9d5a

extern "C" int sub_1415aaf30(const wchar_t* Format /* src: GUESS (high) */, Opaque_1415aaf30_Locale* Locale /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) holds the printf option flags
    int result = crt_stdio_common_vswprintf_p(*optionsPtr | 2ULL, 0, 0, Format, Locale, ArgList);  // src: GUESS (high) call result, checked for error below
    if (result < 0)
        return 0xFFFFFFFF;
    return result;
}
