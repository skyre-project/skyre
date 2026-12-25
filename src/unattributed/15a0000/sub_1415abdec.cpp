// name: fprintf_s  // src: GUESS (confidence: high) (variadic wrapper over __stdio_common_vfprintf_s with stream, format, and options from a local-option)
#include "skd_ints.h"

// Opaque_1415abdec_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415abdec_va;
// sub_1415abdec: variadic printf-style wrapper -> _stdio_common_vfprintf_s(*sub_1401188a0(), stream, fmt, nullptr, va)

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long options, void* stream, const char* fmt, void* locale, char* va);  // 1415b9d60

extern "C" int sub_1415abdec(void* stream /* src: GUESS (medium) */, const char* fmt /* src: GUESS (medium) */, ...) {
    Opaque_1415abdec_va* va = (Opaque_1415abdec_va*)((char*)&fmt + sizeof(fmt));  // src: GUESS (high) (start of variadic args after fmt)
    const char* format_str = fmt;  // src: GUESS (low) (copy of format string)
    u64* options_ref = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer whose target is the options value)
    return crt_stdio_common_vfprintf_s(*options_ref, stream, format_str, nullptr, (char*)va);
}
