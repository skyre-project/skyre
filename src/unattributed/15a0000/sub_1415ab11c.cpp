// name: _swprintf_p_l  // src: GUESS (confidence: medium) (UCRT-style wrapper; builds va_list from Locale, forwards to vswprintf helper with option flags, retu)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab11c: swprintf_p_l wrapper; forwards to __stdio_common_vswprintf_s, returns -1 on error.

// Opaque_1415ab11c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab11c_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_s(unsigned long long options /* src: GUESS (medium) printf option flags */, wchar_t* buffer /* src: GUESS (medium) output buffer */, size_t bufferCount /* src: GUESS (medium) buffer capacity */, const wchar_t* format /* src: GUESS (medium) format string */, void* locale /* src: GUESS (medium) locale pointer */, char* arglist /* src: GUESS (medium) va_list start */);  // 1415b9d4e

extern "C" int sub_1415ab11c(wchar_t* Buffer /* src: GUESS (medium) output buffer */, size_t BufferCount /* src: GUESS (medium) buffer capacity */, wchar_t* Format /* src: GUESS (medium) format string */, Opaque_1415ab11c_Locale* Locale /* src: GUESS (medium) locale pointer */, ...) {
    va_list arglist = (va_list)&Locale + sizeof(void*);  // src: GUESS (high) va_list start after Locale
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) holds the printf option flags
    int ret = crt_stdio_common_vswprintf_s(*optionsPtr, Buffer, BufferCount, Format, Locale, arglist);  // src: GUESS (medium) status returned by the vswprintf helper
    if (ret < 0)
        return -1;
    return ret;  // src: GUESS (low)
}
