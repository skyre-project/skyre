// name: swprintf  // src: GUESS (confidence: medium) (varargs wrapper passing a CRT options word to a stdio_common vswprintf-style callee; returns -1 on n)
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long, wchar_t*, size_t, const wchar_t*, void*, void*);  // 1415a9ba0

extern "C" int sub_1415ab0c8(wchar_t* Buffer, size_t BufferCount, wchar_t* Format, ...) {
    u64* ctx = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low) (getter returns a pointer to a 64-bit options word)
    int result = crt_stdio_common_vswprintf(*ctx, Buffer, BufferCount, Format, nullptr, (char*)&Format + 8);  // src: GUESS (medium) (return value of the formatting callee)
    return result < 0 ? -1 : result;  // negative result is reported as failure
}
