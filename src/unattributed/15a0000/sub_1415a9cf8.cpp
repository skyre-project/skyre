// name: CRT_vfwprintf  // src: GUESS (confidence: medium) (forwards Stream, Format, ArgList to __stdio_common_vfwprintf with a null locale and the CRT options )
#include "skd_ints.h"

// Opaque_1415a9cf8_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9cf8_ArgList;
// sub_1415a9cf8: __stdio_common_vfwprintf wrapper (options from sub_1401188a0, null locale)

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf(unsigned long long options /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, void* arglist /* src: GUESS (medium) */);  // 1415b9d36

extern "C" int sub_1415a9cf8(void* Stream /* src: GUESS (medium) */, const wchar_t* Format /* src: GUESS (medium) */, Opaque_1415a9cf8_ArgList* ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (high) (returns pointer to the CRT options word)
    return crt_stdio_common_vfwprintf(*optionsPtr, Stream, Format, nullptr, ArgList);
}
