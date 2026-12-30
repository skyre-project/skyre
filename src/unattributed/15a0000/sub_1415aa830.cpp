// name: _wscanf_s_l  // src: GUESS (confidence: high) (wide-char format and varargs forward to __stdio_common_vfwscanf with stdin and options|1, the MSVC s)
#include "skd_ints.h"
#include <stdarg.h>

// sub_1415aa830: _scanf_s_l wrapper; forwards to __stdio_common_vfwscanf(options|1, stdin, fmt, locale, va).

// Opaque_1415aa830_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa830_Locale;

extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d48

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfwscanf_options1_list(void* stream, const wchar_t* format, void* locale, char* list) {
    return crt_stdio_common_vfwscanf(*crt_local_stdio_scanf_options() | 1, stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanWideStream_15aa3f8.cpp)
extern "C" int sub_1415aa830(wchar_t* Format /* src: GUESS (high) (wide format string forwarded to scanf core) */, Opaque_1415aa830_Locale* Locale /* src: GUESS (medium) (locale argument forwarded unchanged) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vfwscanf_options1_list(crt_acrt_iob_func(0), Format, Locale, args);
    va_end(args);
    return result;
}
