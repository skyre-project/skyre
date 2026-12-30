// name: bnet::ChunkRequest::CancelPending  // src: GUESS (confidence: medium) (if bnet::AsyncOperationProxy::IsPending(this+0x390) is true, tail-call bnet::AsyncOperationProxy::Cancel(this+0x390))
// sub_14146f920: if sub_1412ed8d0(this+0x390) is true, tail-call sub_1412ed610(this+0x390).

namespace {
// Struct_14146f920_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146f920_self {
    unsigned char _pad_0[0x390];
    unsigned char operation[0x8];  // 390  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146f920_self) == 0x398, "Struct_14146f920_self layout");
}
extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0
extern "C" void bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610

extern "C" void sub_14146f920(Struct_14146f920_self* self) {
    char* p = (char*)&self->operation;
    if (bnet_AsyncOperationProxy_IsPending(p))
        bnet_AsyncOperationProxy_Cancel(p);
}
