// name: _fwprintf_s_l  // src: GUESS (confidence: medium) (varargs wrapper passing a locale and va_list to __stdio_common_vfwprintf_s with an options word, mat)
#include "skd_ints.h"
// sub_1415aa0f0: varargs wrapper around __stdio_common_vfwprintf_s (options from sub_1401188a0)

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_s(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d3c

extern "C" int sub_1415aa0f0(void* stream /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, void* locale /* src: GUESS (low) */, ...) {
    char* first_vararg = (char*)&locale + sizeof(locale);  // src: GUESS (medium) first vararg slot
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) options word
    return crt_stdio_common_vfwprintf_s(*options, stream, format, locale, first_vararg);
}
