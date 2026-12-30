// name: bnet::ReceiveJob::IsFinished  // src: GUESS (confidence: medium) (returns (this->b10 && !bnet::AsyncOperationProxy::IsPending(this+0x890)) || this->b8b8)
// sub_141465eb0: returns (this->b10 && !sub_1412ed8d0(this+0x890)) || this->b8b8

namespace {
// Struct_141465eb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465eb0_p {
    unsigned char _pad_0[0x890];
    unsigned char operation[0x8];  // 890  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141465eb0_p) == 0x898, "Struct_141465eb0_p layout");
}
extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0

extern "C" bool sub_141465eb0(Struct_141465eb0_p* p) {
    if (((char*)p)[0x10]) {
        if (!bnet_AsyncOperationProxy_IsPending((char*)&p->operation))
            return true;
    }
    return ((char*)p)[0x8b8] != 0;
}
