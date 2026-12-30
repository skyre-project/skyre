// name: fwscanf_l  // src: GUESS (confidence: medium) (variadic wide-scanf wrapper forwarding stream, format, locale and options to the CRT vfwscanf core)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aa678: variadic wide-scanf wrapper (__stdio_common_vfwscanf with options from sub_1402d6b10)

// Opaque_1415aa678_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa678_locale;

extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long, void*, const wchar_t*, void*, void*);  // 1415b9d48

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfwscanf_options_list(void* stream, const wchar_t* format, void* locale, void* list) {
    return crt_stdio_common_vfwscanf(*crt_local_stdio_scanf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanWideStream_15aa3f8.cpp)
extern "C" int sub_1415aa678(void* stream, wchar_t* format, Opaque_1415aa678_locale* locale, ...) {
    va_list args;
    va_start(args, locale);
    const int result = vfwscanf_options_list(stream, format, locale, (void*)args);
    va_end(args);
    return result;
}
