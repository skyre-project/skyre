// name: hkpCompressedMeshShapeConvexPiece::RegisterTypeInfo  // src: GUESS (confidence: medium) (static init calls type-registration helper with class name string and size 0x50)
// sub_1400edc80: registers hkpCompressedMeshShapeConvexPiece type info via sub_140ab1660 (14-arg call).
#include "global_names.h"  // global names
extern "C" char DAT_143338c90[];
extern "C" char DAT_141a939d0[];
extern "C" void* hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int, void*, int, void*, void*, int, int);  // 140ab1660

extern "C" long long sub_1400edc80(void) {
    return (long long)hkClass_ctor(
        (void*)hkpCompressedMeshShapeConvexPieceClass,
        "hkpCompressedMeshShapeConvexPiece",
        0,
        0x50,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_141a939d0,
        6,
        (void*)0,
        (void*)0,
        0,
        3);
}
