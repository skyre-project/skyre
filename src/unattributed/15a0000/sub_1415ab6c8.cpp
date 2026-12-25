// name: _vsnwscanf_l  // src: GUESS (confidence: high) (Standard CRT wide-scanf wrapper; fetches an options word and forwards buffer, format, locale, and ar)
#include "skd_ints.h"
#include <stdarg.h>
// _vsnwscanf_l: fetch options word from sub_1402d6b10(), forward to __stdio_common_vswscanf

// Opaque_1415ab6c8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab6c8_Locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long, wchar_t*, size_t, wchar_t*, void*, char*);  // 1415a9bca

extern "C" int sub_1415ab6c8(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, Opaque_1415ab6c8_Locale* Locale /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (high) */) {
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) options word pointer
    return crt_stdio_common_vswscanf(*options, Buffer, BufferCount, Format, Locale, ArgList);
}
