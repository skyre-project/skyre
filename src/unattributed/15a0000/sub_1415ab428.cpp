// name: _scwprintf_l  // src: GUESS (confidence: high) (forwards to the printf core with null buffer and count-only option bit, returns length or -1)
// sub_1415ab428: _scwprintf_l -- wide character count of a formatted string (vswprintf with null buffer).
#include <windows.h>
#include "skd_ints.h"

// Opaque_1415ab428_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab428_va;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long options, void* buffer, size_t count, const wchar_t* format, void* locale, char* va);  // 1415a9ba0

extern "C" int sub_1415ab428(wchar_t* Format, void* Locale, ...) {
    Opaque_1415ab428_va* va = (Opaque_1415ab428_va*)((char*)&Locale + sizeof(Locale));  // src: GUESS (high)
    u64* formatOptions = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    // Bit 1 is OR'd into the global option word so the count-only pass is used.
    int result = crt_stdio_common_vswprintf(*formatOptions | 2ULL, nullptr, 0, Format, Locale, (char*)va);  // src: GUESS (medium)
    if (result < 0)
        return -1;
    return result;
}
