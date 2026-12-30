// name: UI_Button3::SetImageRect  // src: GUESS (confidence: low) (copies vec4 into child+0xC..0x18 for UI_image3 child, else forwards via virtual slot 8)
// sub_1415f1bf0: copy vec4 into *(this+0x70) directly if vtable is UI_image3, else virtual slot 8 call.
#include "global_names.h"  // global names

namespace {
// Struct_1415f1bf0_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f1bf0_vtable {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f1bf0_vtable) == 0x48, "Struct_1415f1bf0_vtable layout");
}

namespace {
// Struct_1415f1bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f1bf0_self {
    unsigned char _pad_0[0x70];
    void* image;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f1bf0_self) == 0x78, "Struct_1415f1bf0_self layout");
}

namespace {
// Struct_1415f1bf0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f1bf0_child {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (low)
    float top;                        // 10  src: GUESS (low)
    float right;                        // 14  src: GUESS (low)
    float bottom;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415f1bf0_child) == 0x20, "Struct_1415f1bf0_child layout");
}
extern "C" char DAT_141b59880[];

extern "C" void* sub_1415f1bf0(Struct_1415f1bf0_self* self /* src: GUESS (medium) */, float* vec /* src: GUESS (medium) */) {
    Struct_1415f1bf0_child* child = (Struct_1415f1bf0_child*)self->image;  // src: GUESS (medium)
    float x = vec[0];  // src: GUESS (high)
    float y = vec[1];  // src: GUESS (high)
    float z = vec[2];  // src: GUESS (high)
    float w = vec[3];  // src: GUESS (high)
    float tmp[4] = {x, y, z, w};  // src: GUESS (low)
    Struct_1415f1bf0_vtable* vtable = (Struct_1415f1bf0_vtable*)child->unk00;  // src: GUESS (high)
    if ((char*)vtable != UI_image3_vftable)
        return (*(void* (**)(void*, float*))vtable->unk40)(child, tmp);  // virtual slot 8, not UI_image3
    child->left = x;
    child->top = y;
    child->right = z;
    child->bottom = w;
    return vtable;  // src: GUESS (low)
}
