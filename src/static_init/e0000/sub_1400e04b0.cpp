#include "global_names.h"
// name: Register_hkpMovingSurfaceModifierConstraintAtom  // src: GUESS (confidence: medium) (static initializer passing class-name string and size 0x40 to a 14-arg type registration call)
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, int size, long long a5, int numInterfaces, long long enums, int a8, void* members, int a10, long long a11, long long a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143270cf0[];
extern "C" char DAT_143270fc0[];
extern "C" char DAT_141a0e230[];
extern "C" char str_141a0fd40[];

// Registers a hkpMovingSurfaceModifierConstraintAtom type with the runtime (14-arg registration call).
extern "C" long long sub_1400e04b0() {
    return hkClass_ctor(
        (void*)DAT_143270cf0,
        (const char*)str_hkpMovingSurfaceModifierConstraintAtom,
        (void*)DAT_143270fc0,
        0x40,
        0LL,
        0,
        0LL,
        0,
        (void*)DAT_141a0e230,
        1,
        0LL,
        0LL,
        0,
        0);
}
