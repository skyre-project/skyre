// name: _snscanf_l  // src: GUESS (confidence: high) (statically linked CRT wrapper, matches signature)
// sub_1415ad048 -- _snscanf_l (statically linked CRT, sits ahead of the LZ4 frame code)
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"
struct Opaque_1415ad048_locale;

extern "C" unsigned long long* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long opts, const char* buf, size_t count, const char* fmt, void* locale, va_list ap);  // 1415a9906
extern "C" int sub_1415ad048(const char* buf /* src: GUESS (high) */, size_t count /* src: GUESS (high) */, const char* fmt /* src: GUESS (high) */, Opaque_1415ad048_locale* locale /* src: GUESS (medium) */, ...) {
    va_list ap;  // src: GUESS (high)
    va_start(ap, locale);
    // Fetch the CRT options word; the scan core takes its value, not the pointer.
    u64* options = crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vsscanf(*options, buf, count, fmt, locale, ap);
}
