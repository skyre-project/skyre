// name: _swprintf_p_l  // src: GUESS (confidence: high) (MSVC CRT wrapper; passes options block to __stdio_common_vswprintf, returns -1 on error)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab020: _swprintf_p_l wrapper -> __stdio_common_vswprintf, returns -1 on error

// Opaque_1415ab020_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab020_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options /* src: GUESS (medium) */, wchar_t* buf /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const wchar_t* fmt /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, char* va /* src: GUESS (medium) */);  // 1415a9ba0

extern "C" int sub_1415ab020(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, Opaque_1415ab020_Locale* Locale, ...) {
    va_list va = (va_list)&Locale + sizeof(void*);  // src: GUESS (medium)
    // options live in a global-state block returned by sub_1401188a0
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vswprintf(*optionsPtr, Buffer, BufferCount, Format, Locale, va);  // src: GUESS (medium)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
