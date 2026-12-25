// name: SafeVswprintf  // src: GUESS (confidence: medium) (wraps a vswprintf-style call with option flags from a getter, clamps negative results to -1)
// sub_1415aaee8: vswprintf wrapper (options|2, null buffer/locale), clamps negative result to -1
#include <stddef.h>
#include <stdarg.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long, void*, size_t, const wchar_t*, void*, void*);  // 1415a9ba0

extern "C" int sub_1415aaee8(const wchar_t* Format /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    // Base option flags with bit 1 set before formatting.
    int printResult = crt_stdio_common_vswprintf(*optionsPtr | 2ULL, nullptr, 0, Format, nullptr, ArgList);  // src: GUESS (medium)
    if (printResult < 0)
        return -1;
    return printResult;  // src: GUESS (low)
}
