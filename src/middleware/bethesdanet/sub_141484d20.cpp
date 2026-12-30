// name: bnet::SecureSocket::Task::GetProgress  // src: GUESS (confidence: medium) (returns 1.0f if vcall(this-0x120,+0x30) is true, else 0.5f*bnet::AsyncOperationProxy::GetProgress(this+0xF8) + this->f0)
// sub_141484d20: returns 1.0f if vcall(this-0x120,+0x30) is true, else 0.5f*sub_1412ed7e0(this+0xF8) + this->f0

namespace {
// Struct_141484d20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484d20_self {
    unsigned char _pad_0[0xF0];
    float baseProgress;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
    unsigned char operation[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141484d20_self) == 0x100, "Struct_141484d20_self layout");
}
extern "C" float bnet_AsyncOperationProxy_GetProgress(char* self);  // 1412ed7e0

extern "C" float sub_141484d20(Struct_141484d20_self* self) {
    char* p = (char*)self - 0x120;
    if ((*(unsigned char (**)(void*))(*(char**)p + 0x30))(p))
        return 1.0f;
    return bnet_AsyncOperationProxy_GetProgress((char*)&self->operation) * 0.5f + self->baseProgress;
}
