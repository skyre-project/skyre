// name: wscanf  // src: GUESS (confidence: high) (variadic wrapper passes stdin, options block and va_list to __stdio_common_vfwscanf)
#include "skd_ints.h"

// Opaque_1415aa7e0_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa7e0_va;
// wrapper: __stdio_common_vfwscanf(*options, stdin, Format, NULL, va) (variadic scanf family)

extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* va);  // 1415b9d48

extern "C" int sub_1415aa7e0(const wchar_t* Format /* src: GUESS (high) */, ...) {
    Opaque_1415aa7e0_va* va = (Opaque_1415aa7e0_va*)((char*)&Format + 8);  // src: GUESS (medium) (first vararg slot past Format)
    void* stream = crt_acrt_iob_func(0);  // src: GUESS (medium) (stdin per wrapper comment)
    u64* opts = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (options block pointer)
    return crt_stdio_common_vfwscanf(*opts, stream, Format, nullptr, (char*)va);
}
