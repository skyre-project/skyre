// name: vfwscanf  // src: GUESS (confidence: high) (Passes stdin stream, wide format and va_list to __stdio_common_vfwscanf; standard CRT wrapper shape)
#include "skd_ints.h"

// Opaque_1415aa580_ap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa580_ap;
// sub_1415aa580: vfwscanf(stdin, fmt, ap) wrapper via __stdio_common_vfwscanf

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfwscanf(unsigned long long, void*, const wchar_t*, void*, void*);  // 1415b9d48

extern "C" int sub_1415aa580(const wchar_t* fmt /* src: GUESS (high) */, Opaque_1415aa580_ap* ap /* src: GUESS (high) */) {
    void* stream = crt_acrt_iob_func(0);  // src: GUESS (medium) stdin FILE stream, index 0
    u64* opts = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (low) pointer to a 64-bit options word
    return crt_stdio_common_vfwscanf(*opts, stream, fmt, nullptr, ap);
}
