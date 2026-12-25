// name: _snscanf  // src: GUESS (confidence: high) (variadic wrapper with va_start, fetches options word via CRT getter, forwards to vsscanf-style core )
// sub_1415ad094 -- _snscanf (statically linked CRT, sits ahead of the LZ4 frame code)
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned long long* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long opts, const char* buf, size_t count, const char* fmt, void* locale, va_list ap);  // 1415a9906
extern "C" int sub_1415ad094(const char* buf /* src: GUESS (high) */, size_t count /* src: GUESS (high) */, const char* fmt /* src: GUESS (high) */, ...) {
    va_list ap;  // src: GUESS (high)
    va_start(ap, fmt);
    // options word is fetched from the CRT global getter before the call
    u64* options = crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vsscanf(*options, buf, count, fmt, 0, ap);
}
