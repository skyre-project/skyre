// name: _vswprintf  // src: GUESS (confidence: high) (wrapper forwards to stdio vswprintf core with count -1 and null locale)
#include "skd_ints.h"
#include <stdarg.h>
// _vswprintf(buffer, format, arglist): wide vsprintf via __stdio_common_vswprintf, count=-1, locale=NULL

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, wchar_t* buffer, unsigned long long count, const wchar_t* format, void* locale, void* arglist);  // 1415a9ba0

extern "C" int sub_1415aac58(wchar_t* buffer /* src: GUESS (high) */, const wchar_t* format /* src: GUESS (high) */, va_list arglist /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (returns the options word used by the stdio printf core)
    int charsWritten = crt_stdio_common_vswprintf(*optionsPtr, buffer, 0xFFFFFFFFFFFFFFFFull, format, nullptr, arglist);  // src: GUESS (medium) (return value is the character count)
    if (charsWritten < 0)
        return -1;
    return charsWritten;  // src: GUESS (low)
}
