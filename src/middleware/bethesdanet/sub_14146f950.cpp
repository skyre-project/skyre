// name: bnet::ChunkRequest::IsFinished  // src: GUESS (confidence: medium) (if byte[+0x10] then return !bnet::AsyncOperationProxy::IsPending(this+0x390) else return byte[+0x11] != 0)
// sub_14146f950: if byte[+0x10] then return !sub_1412ed8d0(this+0x390) else return byte[+0x11] != 0

namespace {
// Struct_14146f950_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146f950_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x37E];
    unsigned char asyncOperation;  // 390  src: GUESS (medium)
    unsigned char _pad_391[0x7];
};
static_assert(sizeof(Struct_14146f950_a1) == 0x398, "Struct_14146f950_a1 layout");
}
extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0

extern "C" bool sub_14146f950(Struct_14146f950_a1* self /* src: GUESS (high) */) {
    if (self->unk10)
        return bnet_AsyncOperationProxy_IsPending((char*)&self->asyncOperation) == 0;
    return self->unk11 != 0;
}
