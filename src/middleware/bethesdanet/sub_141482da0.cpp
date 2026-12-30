// name: [thunk]:bnet::SecureSocket::StreamTask::Cancel`adjustor{24}'  // src: GUESS (confidence: medium) (vtable thunk; calls slot+0x28 on (this-0x18), then tail-jumps bnet::AsyncOperationProxy::Cancel(this+0x1090))
// sub_141482da0: vtable thunk; calls slot+0x28 on (this-0x18), then tail-jumps sub_1412ed610(this+0x1090)

namespace {
// Struct_141482da0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141482da0_self {
    unsigned char _pad_0[0x1090];
    unsigned char operation[0x8];  // 1090  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141482da0_self) == 0x1098, "Struct_141482da0_self layout");
}
extern "C" void bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610

extern "C" void sub_141482da0(Struct_141482da0_self* self) {
    char* obj = (char*)self - 0x18;
    (*(void (**)(void*, long long))(*(char**)obj + 0x28))(obj, 0x200000000000BLL);
    bnet_AsyncOperationProxy_Cancel(&self->operation);
}
