// name: RegisterHkbSetLocalTimeOfClipGeneratorCommandClass  // src: GUESS (confidence: medium) (static-init thunk passing the "hkbSetLocalTimeOfClipGeneratorCommand" class-name string to registrat)
// sub_1400eec50: static-init thunk registering "hkbSetLocalTimeOfClipGeneratorCommand" with sub_140ab1660.
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143339240[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a94c00[];

extern "C" long long sub_1400eec50() {
    return hkClass_ctor(
        (void*)DAT_143339240,
        "hkbSetLocalTimeOfClipGeneratorCommand",
        (void*)hkReferencedObjectClass,
        0x20,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a94c00,
        3,
        (void*)0,
        (void*)0,
        0,
        0);
}
