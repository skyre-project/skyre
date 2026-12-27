// name: CRT_vswprintf_l  // src: GUESS (confidence: medium) (fetches a runtime options word, forwards 6 args to a stdio-common vswprintf, maps negative result to)
#include "skd_ints.h"
#include <stdarg.h>

// Opaque_1415aad0c_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aad0c_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_s(unsigned __int64, wchar_t*, size_t, const wchar_t*, void*, void*);  // 1415b9d4e

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_1415aad0c(wchar_t* buffer /* src: GUESS (high) */, size_t count /* src: GUESS (high) */, const wchar_t* format /* src: GUESS (high) */, Opaque_1415aad0c_locale* locale /* src: GUESS (medium) */, va_list arglist /* src: GUESS (high) */) {
    // options word is fetched from a runtime-provided block and passed by value
    u64* opts = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int result = crt_stdio_common_vswprintf_s(*opts, buffer, count, format, locale, arglist);  // src: GUESS (high)
    // the callee reports failure as a negative count; normalise it to -1
    if (result < 0)
        return -1;
    return result;
}
