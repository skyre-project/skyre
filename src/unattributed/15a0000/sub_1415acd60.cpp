// name: _scprintf  // src: GUESS (confidence: high) (ORs option bit 2 into stdio options, measures output length via vsprintf-style call, returns -1 on e)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415acd60: _scprintf - returns printf length via __stdio_common_vsprintf (options|2), -1 on error

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long, char*, size_t, const char*, void*, char*);  // 1415a987c

extern "C" int sub_1415acd60(const char* Format /* src: GUESS (high) */, ...) {
    va_list va = (va_list)&Format + 8;  // varargs begin after the format pointer  // src: GUESS (medium)
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    // OR in bit 2 of the shared stdio options so the call only measures output
    int printedLength = crt_stdio_common_vsprintf(*options | 2ULL, 0, 0, Format, 0, va);  // src: GUESS (medium)
    if (printedLength < 0)
        return -1;
    return printedLength;  // src: GUESS (low)
}
