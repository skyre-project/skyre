// name: _vsnwprintf_l  // src: GUESS (confidence: medium) (wide-char printf wrapper; fetches options word, forwards to vswprintf-style helper, clamps negative )
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aaad0: _vsnprintf_c_l wrapper; forwards to __stdio_common_vswprintf with options word, returns -1 on error.

// Opaque_1415aaad0_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aaad0_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, size_t count, const wchar_t* format, void* locale, void* arglist);  // 1415a9ba0

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_1415aaad0(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, Opaque_1415aaad0_Locale* Locale, va_list ArgList) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (static options word storage)
    int written = crt_stdio_common_vswprintf(*optionsPtr, Buffer, BufferCount, Format, Locale, ArgList);  // src: GUESS (medium) (vswprintf return value)
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
