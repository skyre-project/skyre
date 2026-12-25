// name: InitTwoSingletonFlags  // src: GUESS (confidence: low) (ORs bit 4 into one callee's flags, bit 2 into another's, returns the second)
#include "skd_ints.h"
// sub_1415a96fc: or-flags two singleton results via callees, returns the second pointer

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10

extern "C" void* sub_1415a96fc() {
    u64* firstFlags = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    *firstFlags |= 4ULL;
    u64* secondFlags = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (low)
    *secondFlags |= 2ULL;
    return secondFlags;  // src: GUESS (low)
}
