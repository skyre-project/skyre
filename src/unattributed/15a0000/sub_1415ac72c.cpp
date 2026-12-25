// name: _vsnprintf_s_l  // src: GUESS (confidence: medium) (fetches options word via getter, forwards to __stdio_common_vsnprintf_s, maps negative result to -1)
// sub_1415ac72c: _vsnprintf_s_l wrapper; fetches options word, forwards to __stdio_common_vsnprintf_s, maps negative result to -1.
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415ac72c_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac72c_ArgList;

// Opaque_1415ac72c_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac72c_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnprintf_s(unsigned long long, char*, size_t, size_t, const char*, void*, void*);  // 1415a9ab6

extern "C" int sub_1415ac72c(
    char* Buffer /* src: GUESS (high) */,
    size_t BufferCount /* src: GUESS (high) */,
    size_t MaxCount /* src: GUESS (high) */,
    const char* Format /* src: GUESS (high) */,
    Opaque_1415ac72c_Locale* Locale /* src: GUESS (high) */,
    Opaque_1415ac72c_ArgList* ArgList /* src: GUESS (high) */) {
    // options word comes from a per-process getter, not from the caller
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int result = crt_stdio_common_vsnprintf_s(*options, Buffer, BufferCount, MaxCount, Format, Locale, ArgList);  // src: GUESS (medium)
    // CRT convention: negative return means failure, normalised to -1
    return result < 0 ? -1 : result;
}
