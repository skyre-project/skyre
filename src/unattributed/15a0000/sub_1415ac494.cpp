// name: _scanf_s_l  // src: GUESS (confidence: high) (Forwards format and va_list to a vfscanf-style core with options|=1, the MSVC CRT secure-scanf patte)
#include "skd_ints.h"
#include <stdarg.h>
// _scanf_s_l: vfscanf wrapper with options |= 1 (sub_1415ac494)

// Opaque_1415ac494_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac494_Locale;

extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" unsigned __int64* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long options, void* file, const char* format, void* locale, char* va);  // 1415b9d6c

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfscanf_options1_list(void* stream, const char* format, void* locale, char* list) {
    return crt_stdio_common_vfscanf(*crt_local_stdio_scanf_options() | 1, stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioScanNarrowStream_15ac05c.cpp)
extern "C" int sub_1415ac494(const char* Format, Opaque_1415ac494_Locale* Locale, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vfscanf_options1_list(crt_acrt_iob_func(0), Format, Locale, args);
    va_end(args);
    return result;
}
