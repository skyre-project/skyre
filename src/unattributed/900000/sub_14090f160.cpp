// sub_14090f160 -- fprintf(FILE*, fmt, ...): __stdio_common_vfprintf(*__local_stdio_printf_options(), fp, fmt, 0, ap).
// name: fprintf  // src: GUESS (confidence: high) (wraps __stdio_common_vfprintf with printf options)
#include <stdarg.h>

// Opaque_14090f160_fp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090f160_fp;
extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vfprintf(unsigned long long opts, void* fp,
                                                                     const char* fmt, void* locale, va_list ap);

extern "C" int sub_14090f160(Opaque_14090f160_fp* fp, const char* fmt, ...) {
    const char* f = fmt;  // src: GUESS (medium) (copy of fmt, passed to vfprintf)
    va_list ap;
    va_start(ap, fmt);
    int r = __stdio_common_vfprintf(*crt_local_stdio_printf_options(), fp, f, 0, ap);  // src: GUESS (high) (return value of vfprintf)
    va_end(ap);
    return r;
}
