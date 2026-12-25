// name: printf-style wrapper  // src: GUESS (confidence: medium) (fixed option bit 2, forwards varargs to a format-and-write helper)
#include <windows.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long options, char* buffer, size_t count, const char* format, void* locale, char* va);  // 1415b9d72

extern "C" int sub_1415ace08(const char* Format, ...) {
    va_list args = (va_list)&Format + sizeof(Format);  // src: GUESS (medium) (va_list start past Format)
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (option flags block)
    // Bit 2 is always set on the options passed to the helper.
    int written = crt_stdio_common_vsprintf_p(*options | 2ULL, 0, 0, Format, 0, args);  // src: GUESS (medium) (count returned by the helper)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
