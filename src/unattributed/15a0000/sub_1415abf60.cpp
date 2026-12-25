// name: PrintfToStdout  // src: GUESS (confidence: medium) (variadic wrapper passing stdout stream and options to __stdio_common_vfprintf_s)
#include "skd_ints.h"
// sub_1415abf60: printf-style wrapper to stdout via __stdio_common_vfprintf_s with options from sub_1401188a0

// Opaque_1415abf60_stdoutFile: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abf60_stdoutFile;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long, void*, const char*, void*, char*);  // 1415b9d60

extern "C" int sub_1415abf60(char* Format, ...) {
    char* args = (char*)&Format + sizeof(void*);  // src: GUESS (medium) va_list start after Format
    Opaque_1415abf60_stdoutFile* stdoutFile = (Opaque_1415abf60_stdoutFile*)crt_acrt_iob_func(1);  // src: GUESS (medium) stream handle for stdout
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) options block
    return crt_stdio_common_vfprintf_s(*options, stdoutFile, Format, nullptr, args);
}
