// name: swprintf_s  // src: GUESS (confidence: medium) (varargs wrapper over the stdio vswprintf_s path, returns -1 on error; CRT code, not Bethesda)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab170: _sprintf_p-style wrapper; forwards varargs to _stdio_common_vswprintf_s, returns -1 on error.

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_s(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, char* va);  // 1415b9d4e

extern "C" int sub_1415ab170(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, ...) {
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    va_list va = (va_list)&Format + 8;  // src: GUESS (medium) (varargs cursor just past Format)
    int written = crt_stdio_common_vswprintf_s(*options_ptr, Buffer, BufferCount, Format, nullptr, va);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
