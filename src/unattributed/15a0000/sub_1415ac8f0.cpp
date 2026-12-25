// name: vsprintf  // src: GUESS (confidence: medium) (Wraps __stdio_common_vsprintf with a local-stdio options pointer, the standard MSVC CRT vsprintf sha)
#include "skd_ints.h"
#include <stdarg.h>
// vsprintf wrapper: options = *sub_1401188a0() | 2, returns -1 on negative result

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long options, void* buf, size_t count, const char* format, void* locale, char* arglist);  // 1415b9d72

extern "C" int sub_1415ac8f0(const char* Format /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vsprintf_p(*options_ptr | 2ULL, nullptr, 0, Format, nullptr, ArgList);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
