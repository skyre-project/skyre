// name: scanf  // src: GUESS (confidence: high) (variadic wrapper forwarding Format and varargs to __stdio_common_vfscanf on stdin, matching UCRT sca)
// wscanf_s-style variadic wrapper: forwards to __stdio_common_vfscanf on stdin with options from sub_1402d6b10.
#include <windows.h>
#include "skd_ints.h"

// Opaque_1415ac4e8_stdin_file: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac4e8_stdin_file;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfscanf(unsigned long long, void* file, const char* fmt, void* locale, void* va);  // 1415b9d6c

extern "C" int sub_1415ac4e8(char* Format, ...) {
    Opaque_1415ac4e8_stdin_file* stdin_file = (Opaque_1415ac4e8_stdin_file*)crt_acrt_iob_func(0);  // src: GUESS (medium) stream returned for handle 0 (stdin)
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) pointer to scanf option bits
    char* va_args = (char*)&Format + sizeof(char*);  // src: GUESS (high) varargs start after Format
    return crt_stdio_common_vfscanf(*options | 1ULL, stdin_file, Format, nullptr, va_args);
}
