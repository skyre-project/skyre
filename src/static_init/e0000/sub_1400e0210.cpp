// name: StaticInit_RegisterTypeInfo  // src: GUESS (confidence: low) (no callers; only passes a name string and global pointers to one registration call)
#include <windows.h>
#include "global_names.h"

extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660
extern "C" char DAT_143270f70[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0da60[];
extern "C" char str_141a0fa70[];

extern "C" long long sub_1400e0210(void) {
    return hkClass_ctor(
        (void*)DAT_143270f70,
        (const char*)str_hkpLinFrictionConstraintAtom,
        (void*)DAT_143270c50,
        8,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a0da60,
        3,
        (void*)0,
        (void*)0,
        0,
        0);
}
