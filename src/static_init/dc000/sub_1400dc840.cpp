// name: BSCyclicBlendTransitionGenerator_RegisterRTTI  // src: GUESS (confidence: medium) (static initializer passes class name string and 0xB0 size to a registration helper)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* hkClass_ctor(void* a1, const char* name, void* a3, unsigned int size,
                               void* a5, unsigned int a6, void* a7, unsigned int a8,
                               void* a9, unsigned int a10, void* a11, void* a12,
                               unsigned int a13, unsigned int a14);

extern "C" char DAT_143266620[];
extern "C" char DAT_14325d3b0[];
extern "C" char DAT_141a02af8[];
extern "C" char DAT_1420c54a0[];
extern "C" char DAT_1419feff0[];
extern "C" char DAT_1419ff590[];

extern "C" void* sub_1400dc840() {
    return hkClass_ctor((void*)DAT_143266620, "BSCyclicBlendTransitionGenerator",
                         (void*)hkbGeneratorClass, 0xB0, (void*)0, 0u,
                         (void*)DAT_1419feff0, 1u, (void*)DAT_1420c54a0, 9u,
                         (void*)DAT_1419ff590, (void*)0, 0u, 1u);
}
