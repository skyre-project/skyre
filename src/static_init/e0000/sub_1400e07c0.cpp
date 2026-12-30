#include "global_names.h"
// name: hkpSetLocalTranslationsConstraintAtom::RegisterType  // src: GUESS (confidence: medium) (static-init wrapper passes a class-name string and size to sub_140ab1660 for registration; the heade)
// sub_1400e07c0: tail-less wrapper that registers hkpSetLocalTranslationsConstraintAtom via sub_140ab1660.
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_1432710b0[];
extern "C" char DAT_141a0f6e0[];
extern "C" char DAT_143270c50[];
extern "C" char off_141a0e0f0[];

extern "C" long long sub_1400e07c0(void) {
    return hkClass_ctor(
        (void*)DAT_1432710b0,
        (const char*)str_hkpSetLocalTranslationsConstraintAtom,
        (void*)DAT_143270c50,
        0x30,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)off_141a0e0f0,
        2,
        (void*)0,
        (void*)0,
        0,
        0);
}
