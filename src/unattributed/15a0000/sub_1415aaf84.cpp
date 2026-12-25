// name: _vswprintf_wrapper  // src: GUESS (confidence: medium) (forwards format and va_list to a stdio-options printf core with a null buffer, returns written count)
// wrapper: vswprintf_p with options|2 via sub_1401188a0 getter; negative result -> -1
#include <stddef.h>
#include <stdarg.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long options, wchar_t* buffer, size_t count,
                                            const wchar_t* format, void* locale, char* arglist);

extern "C" int sub_1415aaf84(const wchar_t* fmt /* src: GUESS (medium) */, va_list args /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vswprintf_p(*optionsPtr | 2ULL, nullptr, 0, fmt, nullptr, args);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
