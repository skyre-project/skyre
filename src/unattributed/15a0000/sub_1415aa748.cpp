// name: fwscanf  // src: GUESS (confidence: high) (variadic wrapper passing options|1 to __stdio_common_vfwscanf, the standard UCRT fwscanf pattern)
// fwscanf-style wrapper: __stdio_common_vfwscanf(*options|1, stream, format, NULL, va_after_format)
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long, void*, wchar_t*, void*, char*);  // 1415b9d48

extern "C" int sub_1415aa748(void* Stream, wchar_t* Format, ...) {
    char* va_args = (char*)&Format + sizeof(Format);  // src: GUESS (medium)
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfwscanf(*options | 1ULL, Stream, Format, nullptr, va_args);
}
