// name: InitStaticRegistration_dd010  // src: GUESS (confidence: low) (no-arg static initializer passing a name string and globals to sub_140ab1660, with no callers)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1432672e0[];
extern "C" char DAT_14325f770[];
extern "C" char DAT_1419fce50[];
extern "C" char DAT_1419feac0[];
extern "C" char str_141a00de8[];

extern "C" long long hkClass_ctor(void*, const char*, void*, unsigned int, unsigned long long, unsigned int,
                                   unsigned long long, unsigned int, void*, int, void*, unsigned long long,
                                   unsigned int, int);

extern "C" long long sub_1400dd010(void) {
    return hkClass_ctor((void*)DAT_1432672e0, (const char*)str_BSIStateManagerModifier_2, (void*)hkbModifierClass, 0x80,
                         0ULL, 0, 0ULL, 0, (void*)DAT_1419feac0, 3, (void*)DAT_1419fce50, 0ULL, 0, 1);
}
