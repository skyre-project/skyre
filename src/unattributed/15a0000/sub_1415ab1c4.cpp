// name: _swprintf_p_l  // src: GUESS (confidence: high) (wide printf-to-buffer wrapper forwarding to vswprintf_p with options word, clamps negative to -1)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab1c4: _swprintf_p_l wrapper; forwards to __stdio_common_vswprintf_p and clamps negative results to -1

// Opaque_1415ab1c4_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab1c4_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long, wchar_t*, size_t, const wchar_t*, void*, char*);  // 1415b9d5a

extern "C" int sub_1415ab1c4(wchar_t* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, Opaque_1415ab1c4_Locale* Locale /* src: GUESS (medium) (first vararg slot) */, ...) {
    va_list va_args = (va_list)&Locale + 8;  // src: GUESS (medium) (varargs cursor past Locale)
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (printf options slot, dereferenced as the options word)
    int printed = crt_stdio_common_vswprintf_p(*options, Buffer, BufferCount, Format, Locale, va_args);  // src: GUESS (medium) (return value of the vswprintf call)
    if (printed < 0)
        return -1;
    return printed;  // src: GUESS (low)
}
