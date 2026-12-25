// name: WidePrintf  // src: GUESS (confidence: medium) (variadic wrapper forwarding a wide format string and va_list to __stdio_common_vfwprintf_p on stdout)
// Variadic wide printf to stdout: __stdio_common_vfwprintf_p(*opts(), stdout, fmt, NULL, va).
#include <windows.h>
#include "skd_ints.h"

// Opaque_1415aa3a4_vaList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa3a4_vaList;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d42

extern "C" int sub_1415aa3a4(const wchar_t* fmt, ...) {
    Opaque_1415aa3a4_vaList* vaList = (Opaque_1415aa3a4_vaList*)((char*)&fmt + sizeof(void*));  // src: GUESS (medium)
    void* stream = crt_acrt_iob_func(1);  // src: GUESS (medium) (stdout FILE* from index 1)
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (options accessor result)
    return crt_stdio_common_vfwprintf_p_b9d42(*optionsPtr, stream, fmt, nullptr, (char*)vaList);
}
