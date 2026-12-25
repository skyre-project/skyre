// name: _vfscanf_l  // src: GUESS (confidence: medium) (Forwards to __stdio_common_vfscanf with options from a local-options getter OR-ed with 1, matching t)
// sub_1415ac0f0: vfscanf-style wrapper; options = *sub_1402d6b10() | 1, forwards to __stdio_common_vfscanf.
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1415ac0f0_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac0f0_arglist;

// Opaque_1415ac0f0_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac0f0_locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(uint64_t options /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, void* locale /* src: GUESS (medium) */, void* arglist /* src: GUESS (medium) */);  // 1415b9d6c

extern "C" int sub_1415ac0f0(void* stream /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, Opaque_1415ac0f0_locale* locale /* src: GUESS (medium) */, Opaque_1415ac0f0_arglist* arglist /* src: GUESS (medium) */) {
    // Returned pointer holds the base option flags; OR-ed with 1 before forwarding.
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfscanf(*optionsPtr | 1ULL, stream, format, locale, arglist);
}
