// name: _vswprintf_p_l  // src: GUESS (confidence: medium) (Wide-char buffer, count, format, locale and va_list args forwarded to a _p printf core with options;)
// sub_1415aadd0: _vsnprintf_c_l wrapper; forwards to __stdio_common_vswprintf_p with options from sub_1401188a0, negative result -> -1
#include <stdint.h>
#include <stdarg.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415aadd0_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aadd0_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf_p(unsigned long long options, wchar_t* buf, size_t count, const wchar_t* fmt, void* locale, void* args);  // 1415b9d5a

#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_1415aadd0(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, Opaque_1415aadd0_Locale* Locale /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int result = crt_stdio_common_vswprintf_p(*options, Buffer, BufferCount, Format, Locale, ArgList);  // src: GUESS (medium)
    if (result < 0)
        return -1;
    return result;
}
