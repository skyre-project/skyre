// name: vsscanf  // src: GUESS (confidence: high) (wraps the stdio scan core with the scanf options getter, SIZE_MAX count, and null locale, matching t)
// sub_1415acf5c: vsscanf-style wrapper; options = *sub_1402d6b10() | 1, count = SIZE_MAX, locale = null
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

// Opaque_1415acf5c_arglist: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acf5c_arglist;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long options, char* buffer, size_t count,
                                        const char* format, void* locale, void* arglist);

// Wrapper: scans buffer with format using the default options and an unbounded count.
extern "C" int sub_1415acf5c(char* buffer /* src: GUESS (medium) */,
                             const char* format /* src: GUESS (medium) */,
                             Opaque_1415acf5c_arglist* arglist /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (low)
    return crt_stdio_common_vsscanf(*optionsPtr | 1ULL, buffer, -1, format, nullptr, arglist);
}
