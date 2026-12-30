// name: bhkNiCollisionObject::ProcessRequest  // src: GUESS (confidence: low) (thin thunk; reads id and flag from request, forwards to virtual slot +0x170)
// sub_14104da80: tail-forward to this->vfunc +0x170(this, a2->+0x10, 0, a2->+0x18 != 0); rax passes through.
#include "types/bhkNiCollisionObject.h"

namespace {
// Struct_14104da80_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104da80_request {
    unsigned char _pad_0[0x10];
    unsigned int motionType;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int shouldActivate;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14104da80_request) == 0x20, "Struct_14104da80_request layout");
}
extern "C" long long sub_14104da80(bhkNiCollisionObject* self, Struct_14104da80_request* request /* src: GUESS (low) */) {
    bool flagSet = request->shouldActivate != 0;  // src: GUESS (low)
    unsigned id = request->motionType;  // src: GUESS (low)
    // vtbl slot 0x2E (+0x170) is untyped (Unk_2E), so the call is cast to its real signature
    return ((long long (*)(char*, unsigned, unsigned, bool))(*(const bhkNiCollisionObject_vtbl**)(self))->SetMotionType)((char*)self, id, 0, flagSet);
}
