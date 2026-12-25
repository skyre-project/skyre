// name: vfwscanf  // src: GUESS (confidence: high) (wide scanf wrapper passing scanf options block and null locale to the common stdio routine)
#include "skd_ints.h"

// Opaque_1415aa448_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa448_arglist;
// sub_1415aa448: wide vfwscanf wrapper; options from sub_1402d6b10(), null locale.

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long options, void* stream, const wchar_t* format, void* locale, void* arglist);  // 1415b9d48

extern "C" int sub_1415aa448(void* stream /* src: GUESS (medium) */, wchar_t* format /* src: GUESS (medium) */, Opaque_1415aa448_arglist* arglist /* src: GUESS (medium) */) {
    u64* options_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (scanf options block)
    return crt_stdio_common_vfwscanf(*options_ptr, stream, format, nullptr, arglist);  // null locale argument
}
