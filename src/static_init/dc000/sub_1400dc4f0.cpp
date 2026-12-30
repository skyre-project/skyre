// name: BGSGamebryoSequenceGenerator::RegisterClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes class-name strings and size 0x70 to sub_140ab1660, returns its result)
// sub_1400dc4f0: registers the BGSGamebryoSequenceGenerator descriptor via sub_140ab1660 and returns its result.
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* self, void* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_1432667a0[];
extern "C" char DAT_141a00e18[];
extern "C" char DAT_14325d3b0[];
extern "C" char DAT_1419fca28[];
extern "C" char DAT_1420c5620[];
extern "C" char DAT_1419fce60[];

extern "C" long long sub_1400dc4f0() {
    return hkClass_ctor((void*)DAT_1432667a0, (void*)str_BGSGamebryoSequenceGenerator, (void*)hkbGeneratorClass, 0x70,
                         (void*)0, 0, (void*)DAT_1419fca28, 1, (void*)DAT_1420c5620, 7,
                         (void*)DAT_1419fce60, (void*)0, 0, 2);
}
