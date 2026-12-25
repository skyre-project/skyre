// name: _snprintf_l  // src: GUESS (confidence: medium) (variadic wrapper taking buffer, count, format, locale; forwards to vsprintf core with options|1, ret)
// sub_1415acb50: _snwprintf_l wrapper -- forwards to __stdio_common_vsprintf with options|1, returns -1 on error
#include <windows.h>
#include "skd_ints.h"

// Opaque_1415acb50_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acb50_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long opts, char* buf, size_t n, char* fmt, void* locale, char* va);  // 1415a987c

extern "C" int sub_1415acb50(char* Buffer, size_t BufferCount, char* Format, Opaque_1415acb50_Locale* Locale, ...) {
    char* varargs = (char*)&Locale + sizeof(void*);  // src: GUESS (medium) first vararg slot past Locale
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer to shared options word
    int charsWritten = crt_stdio_common_vsprintf(*optionsPtr | 1ULL, Buffer, BufferCount, Format, Locale, varargs);  // src: GUESS (medium) result of vsprintf call
    if (charsWritten < 0)
        return -1;
    return charsWritten;  // src: GUESS (low)
}
