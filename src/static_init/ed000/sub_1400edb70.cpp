// name: hkpCompressedMeshShapeChunk::GetClass  // src: GUESS (confidence: medium) (passes the class-name string "hkpCompressedMeshShapeChunk" and a size of 0x60 to a registration rout)
// sub_1400edb70: returns sub_140ab1660(&DAT_143338bf0, "hkpCompressedMeshShapeChunk", 0, 0x60, 0, 0, 0, 0, &off_141a93720, 8, 0, 0, 0, 4)
#include "global_names.h"  // global names
extern "C" char* hkClass_ctor(char* self, void* a2, void* a3, int size, long long a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143338bf0[];
extern "C" char desc_141a93db0[];
extern "C" char desc_141a93720[];

extern "C" void* sub_1400edb70() {
    return hkClass_ctor(hkpCompressedMeshShapeChunkClass, desc_141a93db0, 0, 0x60, 0, 0, 0, 0,
                         desc_141a93720, 8, 0, 0, 0, 4);
}
