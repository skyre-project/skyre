// name: _vsnprintf  // src: GUESS (confidence: medium) (formats into buffer via shared printf core, ORs global options with 2, returns -1 on negative result)
// sub_1415ac5a0: vsnprintf wrapper; options = (*sub_1401188a0()) | 2, returns -1 on negative result.
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options, char* buffer, size_t count,
                                         const char* format, void* locale, char* arglist);

extern "C" int sub_1415ac5a0(char* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */,
                             const char* Format /* src: GUESS (medium) */, char* ArgList /* src: GUESS (medium) */) {
    u64* options_global = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int result = crt_stdio_common_vsprintf(*options_global | 2ULL, Buffer, BufferCount, Format, nullptr, ArgList);
    if (result < 0)
        return -1;
    return result;
}
