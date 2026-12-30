#include "global_names.h"
// name: hkpAngLimitConstraintAtom::RegisterClassDescriptor  // src: GUESS (confidence: medium) (static-init wrapper passing a class-name string and descriptor/size args to a registration routine)
// sub_1400dfcf0: tail-less wrapper calling sub_140ab1660 with the hkpAngLimitConstraintAtom descriptor args.
extern "C" void* hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143270bb0[];
extern "C" char DAT_143270c50[];
extern "C" char DAT_141a0e4f0[];
extern "C" char DAT_141a0e2f8[];
extern "C" char str_141a0f8d8[];

extern "C" long long sub_1400dfcf0(void) {
    return (long long)hkClass_ctor(DAT_143270bb0, str_hkpAngLimitConstraintAtom, DAT_143270c50, 0x10,
                                     (void*)0, 0, (void*)0, 0,
                                     DAT_141a0e4f0, 5, DAT_141a0e2f8, (void*)0, 0, 0);
}
