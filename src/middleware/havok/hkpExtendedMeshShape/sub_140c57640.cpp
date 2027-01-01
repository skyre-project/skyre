// name: hkpExtendedMeshShape::getFirstKey  // src: HAVOK_SDK (slot of the vtable at +32 of hkpExtendedMeshShape, hkpStorageExtendedMeshShape; the class has there hkpExtendedMeshShape::getFirstKey there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c57640: compute flags from this+0xE8/0xF8, dispatch vtable 0x28 and conditionally vtable 0x18.
#include "types/hkpExtendedMeshShape.h"
#include "global_names.h"  // global names
#include "second_base.h"

namespace {
// Struct_140c57640_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c57640_v5 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    unsigned char vertexA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexB[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexC[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c57640_v5) == 0x58, "Struct_140c57640_v5 layout");
}
extern "C" char* hkpTriangleUtil_isDegenerate(char* out, void* a, void* b, void* c, float f);  // 140b3e920
extern "C" float DAT_1420c2d38;

extern "C" unsigned sub_140c57640(void* basePart /* src: LE_MAP */) {
    const WholeObject<hkpExtendedMeshShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    char shapeBuffer[520];
    char buffer[8];
    int triangleCount = self->trianglesSubparts.size;
    if (!(triangleCount + self->shapesSubparts.size))
        return 0xFFFFFFFFu;
    unsigned result = 0x80000000u;
    if (triangleCount)
        result = 0;
    Struct_140c57640_v5* object = (Struct_140c57640_v5*)((void* (*)(char*, unsigned, char*))(*(hkpShapeContainer_vtbl**)basePart)->getChildShape)((char*)basePart, result, shapeBuffer);
    if (object->shapeType == 3 && *hkpTriangleUtil_isDegenerate(buffer, &object->vertexA, &object->vertexB, &object->vertexC, hkDefaultTriangleDegeneracyTolerance))
        return ((unsigned (*)(char*, unsigned))(*(hkpShapeContainer_vtbl**)basePart)->getNextKey)((char*)basePart, result);
    return result;
}
