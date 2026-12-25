// name: _swprintf_p_l  // src: GUESS (confidence: medium) (CRT printf wrapper; fetches local stdio options, forwards varargs to the vsprintf_s core, returns -1)
#include "skd_ints.h"

// Opaque_1415aca54_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aca54_va;
// sub_1415aca54: _swprintf_p_l wrapper; forwards to _stdio_common_vsprintf_s, returns -1 on error.

// Opaque_1415aca54_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aca54_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_s(unsigned long long options, char* buf, size_t count, char* fmt, void* locale, char* va);  // 1415a9888

extern "C" int sub_1415aca54(char* Buffer /* src: GUESS (medium) */, size_t BufferCount /* src: GUESS (medium) */, char* Format /* src: GUESS (medium) */, Opaque_1415aca54_Locale* Locale /* src: GUESS (medium) */, ...) {
    Opaque_1415aca54_va* va = (Opaque_1415aca54_va*)((char*)&Locale + 8);  // src: GUESS (medium)  // varargs start right after the Locale parameter
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int result = crt_stdio_common_vsprintf_s(*options_ptr, Buffer, BufferCount, Format, Locale, (char*)va);  // src: GUESS (medium)
    if (result < 0)
        return -1;
    return result;
}
