// name: sscanf  // src: GUESS (confidence: medium) (thin varargs wrapper forwarding to __stdio_common_vsscanf with format and buffer; callers parse text)
// sscanf wrapper: __stdio_common_vsscanf(*options | 1, buf, -1, fmt, NULL, va)
#include <stddef.h>
#include "skd_ints.h"

typedef char* va_list;
#define va_start(ap, v) ((ap) = (char*)&(v) + ((sizeof(v) + 7) & ~7))

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10

extern "C" __declspec(dllimport) int __stdio_common_vsscanf(unsigned long long, const char*, size_t, const char*, void*, va_list);

extern "C" int sub_1402d6b20(char* Buffer /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, ...) {
    va_list va;  // src: GUESS (medium)
    va_start(va, Format);
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return __stdio_common_vsscanf(*options | 1ULL, Buffer, -1, Format, nullptr, va);
}
