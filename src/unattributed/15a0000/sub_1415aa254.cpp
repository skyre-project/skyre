// name: wprintf  // src: GUESS (confidence: high) (variadic wide printf to stdout via stdio_common_vfwprintf with printf options block, matching the UC)
#include "skd_ints.h"
// Variadic wide printf to stdout via __stdio_common_vfwprintf (sub_1415aa254).

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfwprintf(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* va);  // 1415b9d36

extern "C" int sub_1415aa254(const wchar_t* Format, ...) {
    char* argList = (char*)&Format + sizeof(void*);  // src: GUESS (medium) varargs cursor past Format
    void* stdoutStream = crt_acrt_iob_func(1u);  // src: GUESS (medium) stream for handle 1 (stdout)
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) printf option block
    return crt_stdio_common_vfwprintf(*options, stdoutStream, Format, nullptr, argList);
}
