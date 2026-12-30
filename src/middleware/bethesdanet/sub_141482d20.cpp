// name: [thunk]:bnet::SecureSocket::Task::Cancel`adjustor{288}'  // src: GUESS (confidence: medium) (virtual call slot+0x28 on (this-0x120) with 0x200000000000b, then tail-call bnet::AsyncOperationProxy::Cancel(this+0xf8))
// sub_141482d20: virtual call slot+0x28 on (this-0x120) with 0x200000000000b, then tail-call sub_1412ed610(this+0xf8)

namespace {
// Struct_141482d20_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141482d20_p {
    unsigned char _pad_0[0xF8];
    unsigned char operation[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141482d20_p) == 0x100, "Struct_141482d20_p layout");
}
extern "C" void bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610

extern "C" void sub_141482d20(Struct_141482d20_p* p) {
    (*(void (**)(void*, unsigned long long))(*(char**)((char*)p - 0x120) + 0x28))((char*)p - 0x120, 0x200000000000bULL);
    bnet_AsyncOperationProxy_Cancel(&p->operation);
}
