// name: hkpExtendedMeshShape::_getNumChildShapesInTrianglesSubpart  // src: HAVOK_SDK (called from a matched function 0.747; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpExtendedMeshShape::_getNumChildShapesInTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const &,int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c589b0: loop over count at a2+0x28, probe via sub_140c57b60/sub_140b3e920, return count of zero-byte hits.
#include "types/hkpExtendedMeshShape__TrianglesSubpart.h"
#include "types/hkpExtendedMeshShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c589b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c589b0_v8 {
    unsigned char _pad_0[0x30];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexC[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c589b0_v8) == 0x58, "Struct_140c589b0_v8 layout");
}

namespace {
// Struct_140c589b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c589b0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c589b0_a1) == 0x28, "Struct_140c589b0_a1 layout");
}
extern "C" void* hkpExtendedMeshShape_getChildShape(void* self, unsigned int idx, void* buf);  // 140c57b60
extern "C" char* hkpTriangleUtil_isDegenerate(void* out, void* a, void* b, void* c, float d);  // 140b3e920
extern "C" float DAT_1420c2d38;

extern "C" unsigned int sub_140c589b0(hkpExtendedMeshShape* self, hkpExtendedMeshShape__TrianglesSubpart* subpart, unsigned int subpartIndex) {
    unsigned int count = 0;
    int i = 0;
    unsigned char buffer[512];
    char isDegenerate;
    for (i = 0; i < subpart->numTriangleShapes; ++i) {
        unsigned int key = (subpartIndex << (0x20 - self->numBitsForSubpartIndex)) | (unsigned int)i;
        Struct_140c589b0_v8* triangleShape = (Struct_140c589b0_v8*)hkpExtendedMeshShape_getChildShape(((Struct_140c589b0_a1*)self)->shapeContainer, key, buffer);
        if (*hkpTriangleUtil_isDegenerate(&isDegenerate, &triangleShape->vertexA, &triangleShape->vertexB, &triangleShape->vertexC, hkDefaultTriangleDegeneracyTolerance) == 0)
            ++count;
    }
    return count;
}
