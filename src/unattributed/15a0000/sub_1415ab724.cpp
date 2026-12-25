// name: _vsnwscanf_s_l  // src: GUESS (confidence: high) (Wide secure scanf wrapper; ORs the stdio options word with 1 and forwards to the vswscanf core)
#include "skd_ints.h"
#include <stdarg.h>
// _vsnwscanf_s_l: forwards to __stdio_common_vswscanf with options = *sub_1402d6b10() | 1

// Opaque_1415ab724_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab724_locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long opts, wchar_t* buf, size_t n, const wchar_t* fmt, void* loc, void* args);  // 1415a9bca

extern "C" int sub_1415ab724(wchar_t* buffer, size_t count, const wchar_t* format, Opaque_1415ab724_locale* locale, va_list arglist) {
    u64* options_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) holds the stdio options word
    return crt_stdio_common_vswscanf(*options_ptr | 1ULL, buffer, count, format, locale, arglist);
}
