// name: vfwprintf_p  // src: GUESS (confidence: medium) (Thin wrapper; fetches options via local_stdio_printf_options, passes null locale to the stdio_common)
#include "skd_ints.h"

// Opaque_1415a9e20_args: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9e20_args;
// sub_1415a9e20: vfwprintf_p wrapper; options = *sub_1401188a0(), locale = nullptr

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(unsigned long long options, void* stream, const wchar_t* format, void* locale, void* args);  // 1415b9d42

extern "C" int sub_1415a9e20(void* stream /* src: GUESS (high) */, const wchar_t* format /* src: GUESS (high) */, Opaque_1415a9e20_args* args /* src: GUESS (high) */) {
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) pointer returned by sub_1401188a0, holds the options value
    return crt_stdio_common_vfwprintf_p_b9d42(*options_ptr, stream, format, nullptr, args);
}
