// name: bnet::ConnectJob::IsFinished  // src: GUESS (confidence: medium) (returns (this->b11) || (this->b10 && !bnet::AsyncOperationProxy::IsPending(this+0x168)))
// sub_141465ef0: returns (this->b11) || (this->b10 && !sub_1412ed8d0(this+0x168))

namespace {
// Struct_141465ef0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465ef0_p {
    unsigned char _pad_0[0x168];
    unsigned char operation[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141465ef0_p) == 0x170, "Struct_141465ef0_p layout");
}
extern "C" unsigned char bnet_AsyncOperationProxy_IsPending(void* p);  // 1412ed8d0

extern "C" bool sub_141465ef0(Struct_141465ef0_p* p) {
    unsigned char b = ((unsigned char*)p)[0x11];
    if (b)
        return true;
    b = ((unsigned char*)p)[0x10];
    if (!b)
        return false;
    if (!bnet_AsyncOperationProxy_IsPending(&p->operation))
        return true;
    return false;
}
