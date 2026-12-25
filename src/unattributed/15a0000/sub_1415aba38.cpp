// name: _vfprintf_s_l  // src: GUESS (confidence: medium) (fetches a printf-options pointer, then forwards stream, format, locale and va_list to a stdio common)
#include "skd_ints.h"

// Opaque_1415aba38_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aba38_arglist;

// Opaque_1415aba38_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aba38_locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfprintf_s(unsigned long long options /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, void* arglist /* src: GUESS (medium) */);  // 1415b9d60

// vfprintf_s wrapper: options from sub_1401188a0, forwards stream/format/locale/va_list
extern "C" int sub_1415aba38(void* stream /* src: GUESS (high) */, const char* format /* src: GUESS (high) */, Opaque_1415aba38_locale* locale /* src: GUESS (high) */, Opaque_1415aba38_arglist* arglist /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfprintf_s(*optionsPtr, stream, format, locale, arglist);
}
