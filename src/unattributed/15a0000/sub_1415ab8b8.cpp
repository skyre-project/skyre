// name: swprintf_with_options  // src: GUESS (confidence: medium) (forwards varargs to a formatter that takes an options word from a global-state pointer)
#include <windows.h>
#include "skd_ints.h"

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned __int64 opts, wchar_t* buf, size_t count, const wchar_t* fmt, void* locale, va_list ap);  // 1415a9bca

extern "C" int sub_1415ab8b8(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, ...) {
    va_list va;  // src: GUESS (medium)
    va_start(va, Format);
    // The options word is read through a pointer returned by sub_1402d6b10.
    u64* opts_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vswscanf(*opts_ptr, Buffer, BufferCount, Format, nullptr, va);
}
