// name: _fwprintf_p_l  // src: GUESS (confidence: medium) (variadic stream, format, locale, ... wrapper forwarding to the stdio_common vfwprintf_p options call)
// Variadic wrapper: __stdio_common_vfwprintf_p(*sub_1401188a0(), stream, format, locale, va)
#include <stdarg.h>
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1415aa178_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa178_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(uint64_t options, void* stream, const wchar_t* format, void* locale, char* va);  // 1415b9d42
// the common part of the list and the variable argument forms; src: SHAPE (StdioCommon inline)
static __forceinline int PrintWide_1415aa178(void* a0, const wchar_t* a1, Opaque_1415aa178_locale* a2, va_list args) {
    return crt_stdio_common_vfwprintf_p_b9d42(*(unsigned long long*)crt_local_stdio_printf_options(), a0, a1, a2, args);
}

// body: MUDCRAB (unmapped/support/StdioPrintWide_15a9ca8.cpp)
extern "C" int sub_1415aa178(void* stream, const wchar_t* format, Opaque_1415aa178_locale* locale, ...) {
    va_list args;
    va_start(args, locale);
    const int result = PrintWide_1415aa178(stream, format, locale, args);
    va_end(args);
    return result;
}
