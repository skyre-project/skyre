// name: _fprintf_s_l  // src: GUESS (confidence: medium) (varargs forwarder passes stream, format, locale and an options word to an internal printf worker)
#include "skd_ints.h"

// Opaque_1415abda8_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abda8_va;
// sub_1415abda8: __stdio_common_vfprintf_s wrapper (fprintf_s_l style varargs forwarder)

// Opaque_1415abda8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abda8_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long options, void* stream, const char* format, void* locale, char* arglist);  // 1415b9d60

extern "C" int sub_1415abda8(void* Stream /* src: GUESS (medium) */, const char* Format /* src: GUESS (medium) */, Opaque_1415abda8_Locale* Locale /* src: GUESS (medium) */, ...) {
    Opaque_1415abda8_va* va = (Opaque_1415abda8_va*)((char*)&Locale + 8);  // src: GUESS (high) va_list starts after the last named argument
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) holds the CRT format options word
    return crt_stdio_common_vfprintf_s(*options_ptr, Stream, Format, Locale, (char*)va);
}
