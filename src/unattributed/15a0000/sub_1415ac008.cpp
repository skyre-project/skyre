// name: printf  // src: GUESS (confidence: high) (variadic wrapper passing format and va_list to __stdio_common_vfprintf with stdout, the standard UCR)
// sub_1415ac008: printf-style wrapper -> __stdio_common_vfprintf_p(*options, stdout, fmt, NULL, va)
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415ac008_stdout_file: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac008_stdout_file;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfprintf_p(unsigned long long, void*, const char*, void*, char*);  // 1415b9d66

extern "C" int sub_1415ac008(char* Format, ...) {
    char* args = (char*)&Format + sizeof(void*);  // src: GUESS (medium) va_list start past Format
    Opaque_1415ac008_stdout_file* stdout_file = (Opaque_1415ac008_stdout_file*)crt_acrt_iob_func(1);  // src: GUESS (medium) stdout-style FILE* from stream getter
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer to options word
    return crt_stdio_common_vfprintf_p(*options, stdout_file, Format, nullptr, args);
}
