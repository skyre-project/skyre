// name: _snscanf_s  // src: GUESS (confidence: high) (varargs wrapper forwards buf, count, fmt and va_list to a shared scan routine with CRT scan options)
// sub_1415ad130 -- _snscanf_s (statically linked CRT, sits ahead of the LZ4 frame code)
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned long long* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long opts, const char* buf, size_t count, const char* fmt, void* locale, va_list ap);  // 1415a9906
extern "C" int sub_1415ad130(const char* buf /* src: GUESS (high) */, size_t count /* src: GUESS (high) */, const char* fmt /* src: GUESS (high) */, ...) {
    va_list ap;  // src: GUESS (high) varargs list passed on to the shared scan routine
    va_start(ap, fmt);
    u64* scan_options = crt_local_stdio_scanf_options();  // src: GUESS (medium) per-thread CRT scan option flags
    return crt_stdio_common_vsscanf(*scan_options | 1ULL, buf, count, fmt, 0, ap);
}
