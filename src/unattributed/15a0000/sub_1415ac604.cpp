// name: vsprintf_options  // src: GUESS (confidence: medium) (unbounded count -1, options from global state)
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415ac604_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac604_arglist;

// Opaque_1415ac604_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac604_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t count, const char* fmt, void* loc, void* ap);  // 1415a987c
extern "C" int sub_1415ac604(char* buffer, const char* format, Opaque_1415ac604_locale* locale, Opaque_1415ac604_arglist* arglist) {
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to global format options)
    int written = crt_stdio_common_vsprintf(*options_ptr | 1ULL, buffer, -1, format, locale, arglist);  // src: GUESS (medium) (count -1 means no size limit)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
