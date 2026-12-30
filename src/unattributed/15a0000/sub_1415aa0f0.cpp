// name: _fwprintf_s_l  // src: GUESS (confidence: medium) (varargs wrapper passing a locale and va_list to __stdio_common_vfwprintf_s with an options word, mat)
#include <stdarg.h>
#include "skd_ints.h"
// sub_1415aa0f0: varargs wrapper around __stdio_common_vfwprintf_s (options from sub_1401188a0)

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_s(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d3c

// the common part of the list and the variable argument forms; src: SHAPE (StdioCommon inline)
static __forceinline int PrintWide_1415aa0f0(void* a0, const wchar_t* a1, void* a2, va_list args) {
    return crt_stdio_common_vfwprintf_s(*(unsigned long long*)crt_local_stdio_printf_options(), a0, a1, a2, args);
}

// body: MUDCRAB (unmapped/support/StdioPrintWide_15a9ca8.cpp)
extern "C" int sub_1415aa0f0(void* stream /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, void* locale /* src: GUESS (low) */, ...) {
    va_list args;
    va_start(args, locale);
    const int result = PrintWide_1415aa0f0(stream, format, locale, args);
    va_end(args);
    return result;
}
