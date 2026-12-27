// name: _vsnwprintf_l  // src: GUESS (confidence: medium) (wide format and count args, five-parameter signature, calls __stdio_common_vswprintf, returns -1 on )
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415aab94: _vsnprintf_c_l wide wrapper -> __stdio_common_vswprintf, negative result -> -1

// Opaque_1415aab94_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aab94_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buf, size_t count, const wchar_t* fmt, void* loc, char* args);  // 1415a9ba0

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_1415aab94(wchar_t* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, const wchar_t* Format /* src: GUESS (medium) */, Opaque_1415aab94_Locale* Locale /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    int charsWritten = crt_stdio_common_vswprintf(*optionsPtr, Buffer, BufferCount, Format, Locale, ArgList);  // src: GUESS (medium)
    // Negative return means the formatted output failed; the CRT wrapper reports -1.
    if (charsWritten < 0)
        return -1;
    return charsWritten;  // src: GUESS (low)
}
