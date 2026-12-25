// name: _fwprintf_p_l  // src: GUESS (confidence: medium) (variadic stream, format, locale, ... wrapper forwarding to the stdio_common vfwprintf_p options call)
// Variadic wrapper: __stdio_common_vfwprintf_p(*sub_1401188a0(), stream, format, locale, va)
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1415aa178_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa178_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(uint64_t options, void* stream, const wchar_t* format, void* locale, char* va);  // 1415b9d42
extern "C" int sub_1415aa178(void* stream, const wchar_t* format, Opaque_1415aa178_locale* locale, ...) {
    char* varargs = (char*)&locale + 8;  // src: GUESS (medium) (va_list start past the fixed `locale` slot)
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to the options word, dereferenced below)
    return crt_stdio_common_vfwprintf_p_b9d42(*options_ptr, stream, format, locale, varargs);
}
