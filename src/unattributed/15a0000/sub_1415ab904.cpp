// name: _snwscanf_s_l  // src: GUESS (confidence: high) (varargs wrapper with buffer, count, format, locale signature forwarding to a vswscanf helper with op)
// _snscanf_s_l (wide): forwards to __stdio_common_vswscanf with options from sub_1402d6b10()
#include <windows.h>
#include "skd_ints.h"
struct Opaque_1415ab904_Locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long options, wchar_t* buffer, size_t count, wchar_t* format, void* locale, va_list args);  // 1415a9bca

extern "C" int sub_1415ab904(wchar_t* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, wchar_t* Format /* src: GUESS (high) */, Opaque_1415ab904_Locale* Locale /* src: GUESS (high) */, ...) {
    va_list va;  // src: GUESS (medium) (variadic argument list)
    va_start(va, Locale);
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vswscanf(*optionsPtr | 1ULL, Buffer, BufferCount, Format, Locale, va);  // bit 0 forced on for the scan call
}
