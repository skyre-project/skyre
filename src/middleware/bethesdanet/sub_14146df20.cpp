// name: bnet::Operation::~Operation_WithOwned_14146df20  // src: GUESS (confidence: medium) (sets the vtables, releases the owned object at +0x20 and takes one off the counter)
#include <intrin.h>

namespace {
// Struct_14146df20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146df20_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146df20_self) == 0x28, "Struct_14146df20_self layout");
}
extern "C" void bnet_OwnedPointer_dtor_79b50(void*);  // 141479b50
extern "C" char DAT_141b1c880[];
extern "C" char DAT_141b1c8d0[];
extern "C" char DAT_141b1c878[];
extern "C" char DAT_141b1c828[];
extern "C" long long DAT_143351410;
extern "C" long long sub_14146df20(Struct_14146df20_self* self) {
    self->unk10 = DAT_141b1c880;
    self->unk18 = DAT_141b1c8d0;
    bnet_OwnedPointer_dtor_79b50(&self->unk20);
    self->unk18 = DAT_141b1c878;
    long long r = _InterlockedExchangeAdd64(&DAT_143351410, -1);
    self->unk10 = DAT_141b1c828;
    return r;
}
