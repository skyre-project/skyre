// name: _snscanf_s_l  // src: GUESS (confidence: high) (Varargs wrapper with buf, count, fmt, locale; forwards va_list to the vsnscanf core)
// sub_1415ad0e0 -- _snscanf_s_l (statically linked CRT, sits ahead of the LZ4 frame code)
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned long long* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long opts, const char* buf, size_t count, const char* fmt, void* locale, va_list ap);  // 1415a9906
extern "C" int sub_1415ad0e0(const char* buf, size_t count, const char* fmt, _locale_t locale /* src: CRT_LIB (_snscanf_s_l signature) */, ...) {
    va_list ap;
    va_start(ap, locale);
    // Global option word is fetched at runtime; bit 0 is forced on for the call.
    u64* optsPtr = crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vsscanf(*optsPtr | 1ULL, buf, count, fmt, locale, ap);
}
