// name: _swprintf_p_l  // src: GUESS (confidence: high) (MSVC CRT wrapper; passes options block to __stdio_common_vswprintf, returns -1 on error)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab020: _swprintf_p_l wrapper -> __stdio_common_vswprintf, returns -1 on error

// Opaque_1415ab020_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab020_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options /* src: GUESS (medium) */, wchar_t* buf /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const wchar_t* fmt /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, char* va /* src: GUESS (medium) */);  // 1415a9ba0

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vswprintf_options_list(wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* list) {
    const int result = crt_stdio_common_vswprintf(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415ab020(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, Opaque_1415ab020_Locale* Locale, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vswprintf_options_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
