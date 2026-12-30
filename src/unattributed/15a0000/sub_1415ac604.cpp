// name: vsprintf_options  // src: GUESS (confidence: medium) (unbounded count -1, options from global state)
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415ac604_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac604_arglist;

// Opaque_1415ac604_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac604_locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t count, const char* fmt, void* loc, void* ap);  // 1415a987c
#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vsprintf_options1_list(char* buffer, size_t count, const char* format, void* locale, void* list) {
    const int result = crt_stdio_common_vsprintf(*crt_local_stdio_printf_options() | 1, buffer, count, format, locale, list);
    return result < 0 ? -1 : result;
}

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415ac604(char* buffer, const char* format, Opaque_1415ac604_locale* locale, Opaque_1415ac604_arglist* arglist) {
    return vsprintf_options1_list(buffer, -1, format, locale, arglist);
}
