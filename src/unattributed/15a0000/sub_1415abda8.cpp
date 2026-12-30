// name: _fprintf_s_l  // src: GUESS (confidence: medium) (varargs forwarder passes stream, format, locale and an options word to an internal printf worker)
#include "skd_ints.h"
#include <stdarg.h>

// sub_1415abda8: __stdio_common_vfprintf_s wrapper (fprintf_s_l style varargs forwarder)

// Opaque_1415abda8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abda8_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long options, void* stream, const char* format, void* locale, char* arglist);  // 1415b9d60

#pragma optimize("s", on)  // the original built this one for size

// The inline list version the wrappers sit on: the options word, then the CRT core.
static inline int vfprintf_s_options_list(void* stream, const char* format, void* locale, char* list) {
    return crt_stdio_common_vfprintf_s(*crt_local_stdio_printf_options(), stream, format, locale, list);
}

// body: MUDCRAB (unmapped/support/StdioPrintNarrow_15ab9a4.cpp)
extern "C" int sub_1415abda8(void* Stream /* src: GUESS (medium) */, const char* Format /* src: GUESS (medium) */, Opaque_1415abda8_Locale* Locale /* src: GUESS (medium) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = vfprintf_s_options_list(Stream, Format, Locale, args);
    va_end(args);
    return result;
}
