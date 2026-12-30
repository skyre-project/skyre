// name: bnet::ReceiveOperation::CancelPending  // src: GUESS (confidence: medium) (if bnet::AsyncOperationProxy::IsPending(this+0x2088) is nonzero, tail-call bnet::AsyncOperationProxy::Cancel(this+0x2088))
// sub_141422070: if sub_1412ed8d0(this+0x2088) is nonzero, tail-call sub_1412ed610(this+0x2088).
#include <windows.h>

namespace {
// Struct_141422070_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141422070_a1 {
    unsigned char _pad_0[0x2088];
    unsigned char operation[0x8];  // 2088  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141422070_a1) == 0x2090, "Struct_141422070_a1 layout");
}

extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0
extern "C" void bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610

extern "C" void sub_141422070(Struct_141422070_a1* self /* src: GUESS (high) */) {
    char* v1 = (char*)&self->operation;
    if (bnet_AsyncOperationProxy_IsPending(v1))
        bnet_AsyncOperationProxy_Cancel(v1);
}
