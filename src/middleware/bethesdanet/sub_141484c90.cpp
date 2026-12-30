// name: bnet::SecureSocket::Task::GetProgress_Half  // src: GUESS (confidence: medium) (vcall gate on (this-0x18); returns 1.0, or 0.5 scaled by bnet::AsyncOperationProxy::GetProgress when bnet::AsyncOperationProxy::IsPending(this+0x60) holds)
// sub_141484c90: vcall gate on (this-0x18); returns 1.0, or 0.5 scaled by sub_1412ed7e0 when sub_1412ed8d0(this+0x60) holds.
#include "global_names.h"  // global names

namespace {
// Struct_141484c90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484c90_a1 {
    unsigned char _pad_0[0x60];
    unsigned char operation[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141484c90_a1) == 0x68, "Struct_141484c90_a1 layout");
}
extern "C" float bnet_AsyncOperationProxy_GetProgress(char* self);  // 1412ed7e0
extern "C" unsigned char bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;

extern "C" float sub_141484c90(Struct_141484c90_a1* self /* src: GUESS (high) */) {
    char* obj = (char*)self - 0x18;
    if ((*(unsigned char (**)(void*))(*(char**)obj + 0x30))(obj))
        return kFloat_1_copy10;
    if (bnet_AsyncOperationProxy_IsPending((char*)&self->operation)) {
        float r = bnet_AsyncOperationProxy_GetProgress((char*)&self->operation);
        return r * kFloat_0p5_copy3;
    }
    return kFloat_0p5_copy3;
}
