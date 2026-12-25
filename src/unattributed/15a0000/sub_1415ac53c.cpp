// name: CRT_vsnprintf  // src: GUESS (confidence: medium) (forwards to _stdio_common_vsprintf with options|1, returns -1 on negative result)
// sub_1415ac53c: CRT _vsnprintf wrapper (options|1 -> _stdio_common_vsprintf, result<0 -> -1)
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long opts, char* buf, size_t count, const char* fmt, void* locale, char* args);  // 1415a987c
extern "C" int sub_1415ac53c(char* buf /* src: GUESS (high) */, size_t count /* src: GUESS (high) */, const char* fmt /* src: GUESS (high) */, char* args /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vsprintf(*optionsPtr | 1ULL, buf, count, fmt, nullptr, args);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
