// name: e10000_Ctor::e10000_Ctor  // src: GUESS (confidence: low) (sets base then derived vtable, refcount=1 at +8, zeroes rest of object, returns self)
// sub_140e17d70: constructor; base vtable (vtbl_1418ef390) then derived vtable (vtbl_141a3df30), refcount 1, rest zeroed
#include <stdint.h>

namespace {
// Struct_140e17d70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e17d70_self {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
};
static_assert(sizeof(Struct_140e17d70_self) == 0x70, "Struct_140e17d70_self layout");
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3df30[];

extern "C" char* sub_140e17d70(Struct_140e17d70_self* self /* src: GUESS (high) */) {
    *(void* volatile*)self = vtbl_1418ef390;
    *(void**)self = vtbl_141a3df30;
    self->refCount = 1;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    return (char*)self;  // src: GUESS (low)
}
