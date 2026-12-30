// name: wprintf_p_l  // src: GUESS (confidence: medium) (forwards stdout, format, locale, and va_list to __stdio_common_vfwprintf with option bits, matching )
#include "skd_ints.h"
#include <stdarg.h>
// wprintf_p_l: forwards to __stdio_common_vfwprintf with stdout and the caller's va_list

// Opaque_1415aa200_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa200_Locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* list);  // 1415b9d36

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfwprintf_options_list(void* stream, const wchar_t* format, void* locale, char* list) {
    return crt_stdio_common_vfwprintf(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintWide_15a9ca8.cpp)
extern "C" int sub_1415aa200(const wchar_t* Format /* src: GUESS (high) */, Opaque_1415aa200_Locale* Locale /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vfwprintf_options_list(crt_acrt_iob_func(1), Format, Locale, args);  // 1 = stdout
    va_end(args);
    return result;
}
