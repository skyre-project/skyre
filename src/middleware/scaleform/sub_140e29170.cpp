// name: GFxShapeCharacterDef::IsEqualGeometry  // src: SCALEFORM_SDK (matching code (stage gap, score 0.909))
// sub_140e29170: calls a2->vfunc[0x80](a2), then tail-calls sub_140e21570(a1+0x20, result).
#include <windows.h>

namespace {
// Struct_140e29170_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e29170_a1 {
    unsigned char _pad_0[0x20];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e29170_a1) == 0x28, "Struct_140e29170_a1 layout");
}

extern "C" char GFxShapeBase_IsEqualGeometryImpl_GFxPathData(void* self, void* arg);  // 140e21570

extern "C" char sub_140e29170(Struct_140e29170_a1* self, void* cmpWith) {
    void* v = (*(void* (**)(void*))(*(char**)cmpWith + 0x80))(cmpWith);
    return GFxShapeBase_IsEqualGeometryImpl_GFxPathData(&self->shape, v);
}
