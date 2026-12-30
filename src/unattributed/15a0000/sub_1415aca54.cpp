// name: _swprintf_p_l  // src: GUESS (confidence: medium) (CRT printf wrapper; fetches local stdio options, forwards varargs to the vsprintf_s core, returns -1)
#include "skd_ints.h"
#include <stdarg.h>

// sub_1415aca54: _swprintf_p_l wrapper; forwards to _stdio_common_vsprintf_s, returns -1 on error.

// Opaque_1415aca54_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aca54_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_s(unsigned long long options, char* buf, size_t count, char* fmt, void* locale, char* va);  // 1415a9888

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_s_options_list(char* buffer, size_t count, char* format, void* locale, char* list) {
    const int result = crt_stdio_common_vsprintf_s(*crt_local_stdio_printf_options(), buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415aca54(char* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, char* Format /* src: GUESS (medium) */, Opaque_1415aca54_Locale* Locale /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vsprintf_s_options_list(Buffer, BufferCount, Format, Locale, args);
    va_end(args);
    return result;
}
