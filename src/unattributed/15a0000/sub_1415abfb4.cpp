// name: printf_p  // src: GUESS (confidence: high) (variadic wrapper fetches stdout via index 1, reads a static options word, and forwards to the va_lis)
#include <windows.h>
#include "skd_ints.h"

extern "C" void* crt_acrt_iob_func(unsigned int idx);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long opts, void* stream, void* fmt, void* locale, va_list ap);  // 1415b9d66

// Variadic printf_p-style wrapper: forwards to __stdio_common_vfprintf_p with stdout and the options word.
extern "C" int sub_1415abfb4(void* fmt /* src: GUESS (high) */, void* locale /* src: GUESS (high) */, ...) {
    va_list ap;  // src: GUESS (high)
    va_start(ap, locale);
    void* stream = crt_acrt_iob_func(1u);  // src: GUESS (medium) index 1 is stdout
    u64* opts = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) options word
    return crt_stdio_common_vfprintf_p(*opts, stream, fmt, locale, ap);
}
