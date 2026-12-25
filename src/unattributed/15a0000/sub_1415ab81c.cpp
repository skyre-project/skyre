// name: _swscanf_l  // src: GUESS (confidence: high) (wraps __stdio_common_vswscanf with options|1 and unlimited count, locale variant)
#include "skd_ints.h"
#include <stdarg.h>
// FID_conflict:_sscanf_s_l wrapper: __stdio_common_vswscanf(*sub_1402d6b10()|1, buf, -1, fmt, locale, va)

// Opaque_1415ab81c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab81c_Locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long options, wchar_t* buf, unsigned long long count, const wchar_t* fmt, void* locale, char* va);  // 1415a9bca

extern "C" int sub_1415ab81c(wchar_t* Buffer /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, Opaque_1415ab81c_Locale* Locale /* src: GUESS (high) */, ...) {
    va_list varargs = (va_list)&Locale + sizeof(void*);  // src: GUESS (medium)
    u64* options_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vswscanf(*options_ptr | 1ULL, Buffer, 0xFFFFFFFFFFFFFFFFULL, Format, Locale, varargs);
}
