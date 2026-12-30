// name: _vsnwprintf_l  // src: GUESS (confidence: high) (Signature matches _vsnwprintf_l; forwards to vswprintf with options|1 and returns -1 on error)
// sub_1415aa8d8: _vsnwprintf_l wrapper; forwards to __stdio_common_vswprintf with options|1, returns -1 on error.
#include <stddef.h>
#include <stdarg.h>
#include "skd_ints.h"

// Opaque_1415aa8d8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa8d8_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* arglist);  // 1415a9ba0

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options1_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options() | 1, buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415aa8d8(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, Opaque_1415aa8d8_Locale* Locale, va_list ArgList) {
    return vswprintf_options1_list(Buffer, BufferCount, Format, Locale, ArgList);
}
