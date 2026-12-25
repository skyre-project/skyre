// name: RegisterHkaSkeletonLocalFrameOnBone  // src: GUESS (confidence: medium) (static init passes class name string to sub_140ab1660 registration call, then tail-jumps)
// sub_1400df4e0: registers hkaSkeletonLocalFrameOnBone via sub_140ab1660 (14-arg call, tail-jump epilogue).
#include "global_names.h"  // global names
extern "C" char DAT_143270510[];
extern "C" char DAT_141a0a400[];
extern "C" long long hkClass_ctor(void* a1, const char* name, unsigned int r8, unsigned int r9,
                                   long long a5, unsigned int a6, void* a7, unsigned int a8,
                                   void* a9, unsigned int a10, void* a11, void* a12,
                                   unsigned int a13, unsigned int a14);

extern "C" long long sub_1400df4e0() {
    return hkClass_ctor(hkaSkeletonLocalFrameOnBoneClass, "hkaSkeletonLocalFrameOnBone", 0, 0x10,
                         0, 0, 0, 0, DAT_141a0a400, 2, 0, 0, 0, 0);
}
