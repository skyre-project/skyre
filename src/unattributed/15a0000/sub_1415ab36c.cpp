// name: _snwprintf_s_l  // src: GUESS (confidence: high) (wide varargs printf wrapper taking buffer, count, maxCount, format, locale; forwards to vsnwprintf_s)
#include "skd_ints.h"
#include <stdarg.h>
// _snprintf_s_l wrapper: forwards to __stdio_common_vsnwprintf_s with options from sub_1401188a0, returns -1 on error.

// Opaque_1415ab36c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab36c_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnwprintf_s(unsigned long long options, wchar_t* buffer, size_t count, size_t maxCount, wchar_t* format, void* locale, char* va);  // 1415b9d54

extern "C" int sub_1415ab36c(wchar_t* Buffer /* src: GUESS (medium) (output buffer) */, size_t BufferCount /* src: GUESS (medium) (buffer size in wchar_t) */, size_t MaxCount /* src: GUESS (medium) (max characters to write) */, wchar_t* Format /* src: GUESS (high) (printf-style format string) */, Opaque_1415ab36c_Locale* Locale /* src: GUESS (medium) (locale pointer, last named param so varargs start after it) */, ...) {
    va_list va = (va_list)&Locale + sizeof(void*);
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to CRT options block)
    int written = crt_stdio_common_vsnwprintf_s(*optionsPtr, Buffer, BufferCount, MaxCount, Format, Locale, va);  // src: GUESS (medium) (return value of the vsnwprintf call)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
