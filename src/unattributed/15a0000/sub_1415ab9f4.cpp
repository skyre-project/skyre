// name: vfprintf  // src: GUESS (confidence: medium) (fetches stdio options slot, forwards to common vfprintf with null locale, CRT wrapper)
#include "skd_ints.h"

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf(unsigned long long opts, void* stream, const char* format, void* locale, char* args);  // 1415a9918

// vfprintf wrapper: fetch stdio options, forward to __stdio_common_vfprintf with null locale
extern "C" int sub_1415ab9f4(void* stream, const char* format, char* args) {
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to stdio options slot)
    return crt_stdio_common_vfprintf(*options, stream, format, nullptr, args);
}
