// name: RegisterHkxLightRecordType  // src: GUESS (confidence: medium) (static initializer passes the "hkxLight" string and type-info globals to sub_140ab1660, a registrati)
// sub_1400e20e0: registers the "hkxLight" record via sub_140ab1660 (14-arg call, stack args 5..14).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143272350[];
extern "C" char DAT_14325acd0[];
extern "C" char off_141a13528[];
extern "C" char off_1420c7bc0[];

extern "C" long long sub_1400e20e0() {
    return hkClass_ctor(
        (void*)DAT_143272350,
        "hkxLight",
        (void*)hkReferencedObjectClass,
        0x50,
        (void*)0,
        0,
        (void*)off_141a13528,
        1,
        (void*)off_1420c7bc0,
        5,
        (void*)0,
        (void*)0,
        0,
        1);
}
