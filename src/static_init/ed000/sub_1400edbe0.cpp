// name: RegisterHkpCompressedMeshShapeClass  // src: GUESS (confidence: medium) (static initializer passes "hkpCompressedMeshShape" string and size 0x130 to a registration routine)
// sub_1400edbe0: registers hkpCompressedMeshShape (size 0x130) via sub_140ab1660 with stack args.
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* desc, const char* name, void* parent, unsigned size,
                                   void* a5, unsigned a6, void* a7, unsigned a8, void* a9, unsigned a10,
                                   void* a11, void* a12, unsigned a13, unsigned a14);
extern "C" char DAT_143338ce0[];
extern "C" char DAT_143261aa0[];
extern "C" char DAT_141a93ee0[];
extern "C" char DAT_141a93c20[];
extern "C" char DAT_141a936e0[];
extern "C" char DAT_1420d2650[];

extern "C" long long sub_1400edbe0() {
    return hkClass_ctor(DAT_143338ce0, "hkpCompressedMeshShape", hkpShapeCollectionClass, 0x130,
                         0, 0, DAT_141a936e0, 1, DAT_1420d2650, 0x17,
                         DAT_141a93c20, 0, 0, 9);
}
