// name: `dynamic initializer for 'hkxSparselyAnimatedIntClass''  // src: LE_MAP (order: between 1400e2d60 and 1400e2e30, callees or strings agree)
// Thin wrapper: registers hkxSparselyAnimatedInt type descriptor via sub_140ab1660 (14 args).
#include "global_names.h"  // global names
extern "C" char DAT_143272030[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a14300[];
extern "C" char DAT_141a15418[];
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660

extern "C" long long sub_1400e2dc0() {
    return hkClass_ctor((void*)DAT_143272030, (const char*)str_hkxSparselyAnimatedInt, (void*)hkReferencedObjectClass, 0x30,
                         (void*)0, 0, (void*)0, 0, (void*)DAT_141a14300, 2, (void*)0, (void*)0, 0, 1);
}
