// name: _vsnprintf_l  // src: GUESS (confidence: medium) (CRT-style printf wrapper taking locale and arglist, forwards to __stdio_common_vsprintf-like core, c)
// sub_1415ac938: _vsnprintf_c_l wrapper over __stdio_common_vsprintf (options from sub_1401188a0)
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415ac938_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac938_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf(unsigned long long options /* src: GUESS (medium) */, char* buffer /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, char* arglist /* src: GUESS (medium) */);  // 1415a987c
#pragma optimize("s", on)  // this source file of the original was built for size
extern "C" int sub_1415ac938(char* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, const char* Format /* src: GUESS (medium) */, Opaque_1415ac938_Locale* Locale /* src: GUESS (medium) */, char* ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int written = crt_stdio_common_vsprintf(*optionsPtr, Buffer, BufferCount, Format, Locale, ArgList);  // src: GUESS (medium)
    return written < 0 ? -1 : written;
}
