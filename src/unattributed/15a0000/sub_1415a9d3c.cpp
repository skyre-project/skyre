// name: vfwprintf_s_wrapper  // src: GUESS (confidence: medium) (forwards to the stdio_common vfwprintf_s core with CRT option bits from a getter)
#include "skd_ints.h"
// sub_1415a9d3c: wrapper over __stdio_common_vfwprintf_s (options = *sub_1401188a0()), wide vfprintf_s

// Opaque_1415a9d3c_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9d3c_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_s(unsigned long long opts, void* stream, const wchar_t* format, void* locale, char* args);  // 1415b9d3c

extern "C" int sub_1415a9d3c(void* stream /* src: GUESS (high) */, const wchar_t* format /* src: GUESS (high) */, Opaque_1415a9d3c_locale* locale /* src: GUESS (medium) */, char* args /* src: GUESS (medium) */) {
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to CRT option bits)
    return crt_stdio_common_vfwprintf_s(*options_ptr, stream, format, locale, args);
}
