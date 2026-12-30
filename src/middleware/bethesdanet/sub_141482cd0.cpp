// name: [thunk]:bnet::SecureSocket::Task::Cancel`adjustor{24}'  // src: GUESS (confidence: medium) (thunk, calls vfunc +0x28 on base at this-0x18 with 0x200000000000B, then tail-calls bnet::AsyncOperationProxy::Cancel(this+0x60))
// sub_141482cd0: thunk, calls vfunc +0x28 on base at this-0x18 with 0x200000000000B, then tail-calls sub_1412ed610(this+0x60).

namespace {
// Struct_141482cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141482cd0_a1 {
    unsigned char _pad_0[0x60];
    unsigned char operation[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141482cd0_a1) == 0x68, "Struct_141482cd0_a1 layout");
}
extern "C" void bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610

extern "C" void sub_141482cd0(Struct_141482cd0_a1* self /* src: GUESS (high) */) {
    (*(void (**)(void*, unsigned long long))(*(char**)((char*)self - 0x18) + 0x28))((char*)self - 0x18, 0x200000000000BULL);
    bnet_AsyncOperationProxy_Cancel(&self->operation);
}
