// name: hkxAnimatedFloat_RegisterTypeRecord  // src: GUESS (confidence: medium) (static initializer forwarding a name string and class-record data to a registration routine; comment)
// sub_1400e16f0: forwards a 14-arg registration call to sub_140ab1660 (hkxAnimatedFloat type record).
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void* a, const char* name, void* b, unsigned c,
                               void* d, unsigned e, unsigned long long f, unsigned g,
                               void* h, unsigned i, unsigned long long j,
                               unsigned long long k, unsigned l, unsigned m);
extern "C" char DAT_143271b40[];
extern "C" char DAT_14325acd0[];
extern "C" char str_141a15110[];
extern "C" char off_1420c79e0[];

extern "C" long long sub_1400e16f0(void) {
    return (long long)hkClass_ctor(
        (void*)DAT_143271b40,
        (const char*)str_hkxAnimatedFloat,
        (void*)hkReferencedObjectClass,
        0x28,
        (void*)0,
        0,
        0ULL,
        0,
        (void*)off_1420c79e0,
        2,
        0ULL,
        0ULL,
        0,
        1);
}
