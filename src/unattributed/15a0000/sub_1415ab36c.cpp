// name: _snwprintf_s_l  // src: GUESS (confidence: high) (wide varargs printf wrapper taking buffer, count, maxCount, format, locale; forwards to vsnwprintf_s)
#include "skd_ints.h"
#include <stdarg.h>
// _snprintf_s_l wrapper: forwards to __stdio_common_vsnwprintf_s with options from sub_1401188a0, returns -1 on error.

// Opaque_1415ab36c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab36c_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnwprintf_s(unsigned long long options, wchar_t* buffer, size_t count, size_t maxCount, wchar_t* format, void* locale, char* va);  // 1415b9d54

#pragma optimize("s", on)  // the original built this one for size

// body: MUDCRAB (unmapped/support/StdioFormatWide_15aa8d8.cpp)
extern "C" int sub_1415ab36c(wchar_t* Buffer /* src: GUESS (medium) (output buffer) */, size_t BufferCount /* src: GUESS (medium) (buffer size in wchar_t) */, size_t MaxCount /* src: GUESS (medium) (max characters to write) */, wchar_t* Format /* src: GUESS (high) (printf-style format string) */, Opaque_1415ab36c_Locale* Locale /* src: GUESS (medium) (locale pointer, last named param so varargs start after it) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = crt_stdio_common_vsnwprintf_s(*crt_local_stdio_printf_options(), Buffer, BufferCount, MaxCount, Format, Locale, args);
    va_end(args);
    return result < 0 ? -1 : result;
}
