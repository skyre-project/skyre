// name: _fwprintf_l  // src: GUESS (confidence: medium) (variadic wrapper forwards stream, wide format, locale and va_list to __stdio_common_vfwprintf with C)
#include <stdarg.h>
#include "skd_ints.h"

// Opaque_1415aa068_vaList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa068_vaList;
// sub_1415aa068: variadic wrapper -> __stdio_common_vfwprintf(*sub_1401188a0(), stream, format, locale, va)

// Opaque_1415aa068_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa068_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d36

// the common part of the list and the variable argument forms; src: SHAPE (StdioCommon inline)
static __forceinline int PrintWide_1415aa068(void* a0, const wchar_t* a1, Opaque_1415aa068_Locale* a2, va_list args) {
    return crt_stdio_common_vfwprintf(*(unsigned long long*)crt_local_stdio_printf_options(), a0, a1, a2, args);
}

// body: MUDCRAB (unmapped/support/StdioPrintWide_15a9ca8.cpp)
extern "C" int sub_1415aa068(void* Stream /* src: GUESS (medium) */, const wchar_t* Format /* src: GUESS (high) */, Opaque_1415aa068_Locale* Locale /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = PrintWide_1415aa068(Stream, Format, Locale, args);
    va_end(args);
    return result;
}
