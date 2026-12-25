// name: hkpExtendedMeshShape::getFirstKey  // src: HAVOK_SDK (slot of the vtable at +32 of hkpExtendedMeshShape, hkpStorageExtendedMeshShape; the class has there hkpExtendedMeshShape::getFirstKey there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c57640: compute flags from this+0xE8/0xF8, dispatch vtable 0x28 and conditionally vtable 0x18.
#include "types/hkpExtendedMeshShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c57640_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c57640_v5 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x14];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c57640_v5) == 0x58, "Struct_140c57640_v5 layout");
}
extern "C" char* hkpTriangleUtil_isDegenerate(char* out, void* a, void* b, void* c, float f);  // 140b3e920
extern "C" float DAT_1420c2d38;

extern "C" unsigned sub_140c57640(hkpExtendedMeshShape* self /* src: LE_MAP */) {
    char shapeBuffer[520];
    char buffer[8];
    int triangleCount = *(int*)&self->aabbCenter.z;
    if (!(triangleCount + self->numBitsForSubpartIndex))
        return 0xFFFFFFFFu;
    unsigned result = 0x80000000u;
    if (triangleCount)
        result = 0;
    Struct_140c57640_v5* object = (Struct_140c57640_v5*)((void* (*)(char*, unsigned, char*))(*(hkpExtendedMeshShape_vtbl**)self)->isConvex)((char*)self, result, shapeBuffer);
    if (object->unk18 == 3 && *hkpTriangleUtil_isDegenerate(buffer, &object->unk30, &object->unk40, &object->unk50, hkDefaultTriangleDegeneracyTolerance))
        return ((unsigned (*)(char*, unsigned))(*(hkpExtendedMeshShape_vtbl**)self)->getMaximumProjection)((char*)self, result);
    return result;
}
