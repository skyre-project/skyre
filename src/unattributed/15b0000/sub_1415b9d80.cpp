// name: SetDefaultEngineFlags  // src: GUESS (confidence: low) (fetches two global objects via getters and ORs bits 0x4 and 0x2 into their flag words; no callers or)
#include "skd_ints.h"
// sub_1415b9d80: set bit 0x4 on *sub_1401188a0(), bit 0x2 on *sub_1402d6b10(), return 0.

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10

extern "C" long long sub_1415b9d80() {
    u64* flagsA = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    *flagsA |= 4ULL;
    u64* flagsB = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (low)
    *flagsB |= 2ULL;
    return 0;
}
