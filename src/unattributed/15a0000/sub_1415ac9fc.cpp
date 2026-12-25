// name: _sprintf_l  // src: GUESS (confidence: high) (UCRT-style wrapper: ORs a stdio options flag, passes count -1 and varargs to the vsprintf core)
#include "skd_ints.h"
// _sprintf_l: formatted print into buffer with locale (varargs forwarded to __stdio_common_vsprintf)

// Opaque_1415ac9fc_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac9fc_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buf, size_t count, const char* fmt, void* locale, char* va);  // 1415a987c

extern "C" int sub_1415ac9fc(char* Buffer /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, Opaque_1415ac9fc_Locale* Locale /* src: GUESS (high) */, ...) {
    char* va_args = (char*)&Locale + 8;  // src: GUESS (high) first vararg slot after Locale
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low) global options block
    int written = crt_stdio_common_vsprintf(*optionsPtr | 1ULL, Buffer, -1, Format, Locale, va_args);  // src: GUESS (medium) count of chars written
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low) returned unchanged on success
}
