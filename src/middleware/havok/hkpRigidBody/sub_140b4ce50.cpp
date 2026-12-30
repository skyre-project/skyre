// name: hkpRigidBody::setCenterOfMassLocal  // src: HAVOK_SDK (between matched neighbours of the same object 0.962; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpRigidBody::setCenterOfMassLocal(hkVector4 const &))
// sub_140b4ce50: calls vfunc[0x58] on this+0x150, then sub_140b4d4a0(this, this->+0x20, local out).
#include "types/hkpRigidBody.h"
#include "types/_hk.h"

namespace {
// Struct_140b4ce50_unk150: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4ce50_unk150 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b4ce50_unk150) == 0x60, "Struct_140b4ce50_unk150 layout");
}

extern "C" void hkpRigidBody_updateCachedShapeInfo(char* self, char* obj, float* out);  // 140b4d4a0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b4ce50(hkpRigidBody* self, clib::hkVector4f* center /* src: GUESS (low) */) {
    char centreBuf[24];
    (*(void (**)(void*, void*))(*(Struct_140b4ce50_unk150**)&self->motion)->unk58)((Struct_140b4ce50_unk150**)&self->motion, center);  // retail forwards rdx untouched
    hkpRigidBody_updateCachedShapeInfo((char*)self, (char*)(void*)self->collidable.shape, (float*)centreBuf);
}
