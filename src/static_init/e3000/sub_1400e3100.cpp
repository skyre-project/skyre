// name: RegisterhkxTriangleSelectionChannelDescriptor  // src: GUESS (confidence: medium) (static init passes the "hkxTriangleSelectionChannel" string to sub_140ab1660 as a class-descriptor r)
// Calls sub_140ab1660 to register the hkxTriangleSelectionChannel descriptor (14-arg stack-passed call).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long hkClass_ctor(char* a1, const char* a2, char* a3, int a4,
                                    long long a5, long long a6, long long a7,
                                    unsigned int a8, void* a9, unsigned int a10,
                                    long long a11, long long a12,
                                    unsigned int a13, unsigned int a14);

extern "C" char DAT_1432727f0[];
extern "C" char DAT_141a15898[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a13010[];

extern "C" long long sub_1400e3100() {
    return hkClass_ctor(DAT_1432727f0, "hkxTriangleSelectionChannel", hkReferencedObjectClass, 0x20,
                         0, 0, 0, 0,
                         DAT_141a13010, 1, 0, 0, 0, 1);
}
