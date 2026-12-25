// name: swprintf_wrapper  // src: GUESS (confidence: low) (varargs wrapper forwarding a wide format string and buffer to a common vswprintf routine; FID hint n)
#include "skd_ints.h"
// FID_conflict:_sprintf_p: swprintf-style wrapper over _stdio_common_vswprintf with default options

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vswprintf(unsigned long long opts, wchar_t* buf, size_t count, const wchar_t* fmt, void* locale, char* va);  // 1415a9ba0

typedef char* va_list;
#define va_start(ap, v) ((ap) = (char*)&(v) + sizeof(v))
#define va_end(ap) ((ap) = 0)

extern "C" int sub_1415ab2c0(wchar_t* Buffer, size_t BufferCount, const wchar_t* Format, ...) {
    va_list va;  // src: GUESS (medium) (variadic argument cursor)
    va_start(va, Format);
    // default options word is fetched from a global-state accessor
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int ret = crt_stdio_common_vswprintf(*optionsPtr, Buffer, BufferCount, Format, nullptr, va);  // src: GUESS (low)
    if (ret < 0)
        return -1;
    return ret;  // src: GUESS (low)
}
