// name: RegisterHkxEnvironmentVariableClass  // src: GUESS (confidence: medium) (passes the "hkxEnvironmentVariable" string and a registration record to sub_140ab1660, returns its r)
// sub_1400e1fa0: calls sub_140ab1660 with the "hkxEnvironmentVariable" registration record and returns its result.
#include "global_names.h"  // global names
extern "C" void* hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_1432721b0[];
extern "C" char DAT_141a13620[];

extern "C" void* sub_1400e1fa0() {
    return hkClass_ctor(
        (void*)hkxEnvironmentVariableClass,
        "hkxEnvironmentVariable",
        (void*)0,
        0x10,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a13620,
        2,
        (void*)0,
        (void*)0,
        0,
        0);
}
