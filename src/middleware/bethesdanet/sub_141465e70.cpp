// name: bnet::SendJob::IsFinished  // src: GUESS (confidence: low) (whether the started operation at +0x60 is over, or the flag at +0x88 is set)
#include <windows.h>

namespace {
// Struct_141465e70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465e70_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x50];          // 10  src: SHAPE (embedded object: address only)
    unsigned char asyncOperation[0x28];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141465e70_a1) == 0x90, "Struct_141465e70_a1 layout");
}

extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0

extern "C" bool sub_141465e70(Struct_141465e70_a1* self /* src: GUESS (high) */) {
    if (*(char*)&self->unk10) {
        if (!bnet_AsyncOperationProxy_IsPending((char*)&self->asyncOperation))
            return true;
    }
    if (*(char*)&self->unk88)
        return true;
    return false;
}
