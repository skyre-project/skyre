// name: _vsprintf_l-style wrapper  // src: GUESS (confidence: medium) (fetches printf options and forwards va_list)
#include <string.h>
#include <stdarg.h>
#include <stdint.h>
#include "skd_ints.h"
struct Opaque_1415ac3f4_Locale;

// Opaque_1415ac3f4_ptd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac3f4_ptd;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" int crt_stdio_common_vfscanf(unsigned long long, void*, const char*, void*, va_list);  // 1415b9d6c

extern "C" int sub_1415ac3f4(const char* Format /* src: GUESS (high) */, Opaque_1415ac3f4_Locale* Locale /* src: GUESS (medium) */, ...) {
    va_list va;  // src: GUESS (high) (variadic argument list)
    va_start(va, Locale);
    Opaque_1415ac3f4_ptd* ptd = (Opaque_1415ac3f4_ptd*)crt_acrt_iob_func(0);  // src: GUESS (low) (per-thread data lookup, arg 0)
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (printf options flags)
    return crt_stdio_common_vfscanf(*options, ptd, Format, Locale, va);
}
