// name: swscanf  // src: GUESS (confidence: high) (variadic wrapper fetches scan options, calls vswscanf-style helper with unbounded count)
// sub_1415ab7d0: swscanf
#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(uint64_t options /* src: GUESS (medium) */, const wchar_t* buffer /* src: GUESS (medium) */, size_t buffer_count /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, va_list arglist /* src: GUESS (medium) */);  // 1415a9bca

extern "C" int sub_1415ab7d0(const wchar_t* buffer /* src: GUESS (high) */, const wchar_t* format /* src: GUESS (high) */, ...) {
    va_list ap;  // src: GUESS (high)
    va_start(ap, format);
    u64* opts = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (scan options block fetched at runtime)
    return crt_stdio_common_vswscanf(*opts, buffer, -1, format, nullptr, ap);
}
