// name: hkpRigidBody::checkPerformance  // src: GUESS (confidence: medium) (says no for shape and motion types that are costly together (declared in hkpRigidBody.h))
// sub_140b4da20: check entity shape complexity threshold
#include <stdint.h>
#include "types/hkpEntity.h"

namespace {
// Struct_140b4da20_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4da20_shape {
    unsigned char _pad_0[0x18];
    unsigned char shapeType[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char childContainer[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4da20_shape) == 0x28, "Struct_140b4da20_shape layout");
}

namespace {
// Struct_140b4da20_a1_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b4da20_a1::unk20; class not known)
struct Struct_140b4da20_a1_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b4da20_a1_unk20) == 0x28, "Struct_140b4da20_a1_unk20 layout");
}

extern "C" bool* sub_140b4da20(hkpEntity* self /* src: GUESS (medium) */, bool* outRes /* src: GUESS (medium) */) {
    Struct_140b4da20_shape* shape = (Struct_140b4da20_shape*)self->collidable.shape;
    if (!shape) {
        *outRes = false;
        return outRes;
    }

    bool res = true;
    int type = *(int*)&shape->shapeType;
    uint8_t motionType = self->motion.type;

    if (static_cast<uint8_t>(motionType - 4) > 1u && ((type - 8) & ~2) == 0) {
        char* child = (*reinterpret_cast<char* (**)(char*)>(*reinterpret_cast<char**>(shape) + 0x20))((char*)shape);
        int count = (*reinterpret_cast<int (**)(char*)>(*reinterpret_cast<char**>(child) + 0x8))(child);
        res = (count <= 100);
    }

    if (type == 0x18 || type == 7) {
        char* target = (char*)&((Struct_140b4da20_a1_unk20 *)self->collidable.shape)->unk20;
        int count = (*reinterpret_cast<int (**)(char*)>(*reinterpret_cast<char**>(target) + 0x8))(target);
        if (count > 100)
            res = false;
    } else if (type == 0xF) {
        res = false;
    } else if (type == 9) {
        char* target = (char*)&shape->childContainer;
        int count = (*reinterpret_cast<int (**)(char*)>(*reinterpret_cast<char**>(target) + 0x8))(target);
        if (count > 100)
            res = false;
    }

    *outRes = res;
    return outRes;
}
