// name: bnet::SocketTask::GetProgress  // src: GUESS (confidence: medium) (flag-gated virtual check at this-0x18; returns 1.0f or tail-calls bnet::AsyncOperationProxy::GetProgress(this+0x50), else 0.0f)
// sub_141467750: flag-gated virtual check at this-0x18; returns 1.0f or tail-calls sub_1412ed7e0(this+0x50), else 0.0f.

namespace {
// Struct_141467750_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141467750_a1 {
    unsigned char _pad_0[0x50];
    unsigned char operation[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141467750_a1) == 0x58, "Struct_141467750_a1 layout");
}
extern "C" float bnet_AsyncOperationProxy_GetProgress(char* self);  // 1412ed7e0

extern "C" float sub_141467750(Struct_141467750_a1* self /* src: GUESS (high) */) {
    if (*(unsigned char*)((char*)self - 8)) {
        char* obj = (char*)self - 0x18;
        if ((*(unsigned char (**)(void*))(*(char**)obj + 0x30))(obj))
            return 1.0f;
        return bnet_AsyncOperationProxy_GetProgress((char*)&self->operation);
    }
    return 0.0f;
}
