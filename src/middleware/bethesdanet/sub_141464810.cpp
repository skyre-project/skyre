// name: [thunk]:bnet::ReceiveJob::Cancel`adjustor{24}'  // src: GUESS (confidence: medium) (Secondary-base thunk: vcall slot+0x28 on (this-0x18), then tail-call bnet::AsyncOperationProxy::Cancel(this+0x50))
// Secondary-base thunk: vcall slot+0x28 on (this-0x18), then tail-call sub_1412ed610(this+0x50).

namespace {
// Struct_141464810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141464810_a1 {
    unsigned char _pad_0[0x50];
    unsigned char operation[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141464810_a1) == 0x58, "Struct_141464810_a1 layout");
}
extern "C" void bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610

extern "C" void sub_141464810(Struct_141464810_a1* self /* src: GUESS (high) */) {
    (*(void (**)(void*, unsigned long long))(*(char**)((char*)self - 0x18) + 0x28))((char*)self - 0x18, 0x200000000000BULL);
    bnet_AsyncOperationProxy_Cancel(&self->operation);
}
