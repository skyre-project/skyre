// name: GASRectangleObject::GetProperties  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.613; declared void GASRectangleObject::GetProperties(GASStringContext *,GASValue * const))
// Reads the four members of a Rectangle into an array.
#include "gfx_local.h"

struct RectangleObject {  // GASRectangleObject
    char unk00[0x20];                   // 00
    const void* interfaceVtbl;          // 20
};

extern "C" void sub_140da8f10(RectangleObject* self, gfx::StringContext* strings, gfx::Value* values) {
    void* objectInterface = &self->interfaceVtbl;
    gfx::GetMemberNamed(objectInterface, strings, "x", &values[0]);
    gfx::GetMemberNamed(objectInterface, strings, "y", &values[1]);
    gfx::GetMemberNamed(objectInterface, strings, "width", &values[2]);
    gfx::GetMemberNamed(objectInterface, strings, "height", &values[3]);
}
