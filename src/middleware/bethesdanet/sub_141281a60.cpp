// name: bnet::Callback::~Callback_SharedAnswer_141281a60  // src: GUESS (confidence: medium) (drops the shared answer at +0x88 and releases the function)
#include <intrin.h>

namespace {
// Struct_141281a60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281a60_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x78];          // 10  src: SHAPE (embedded object: address only)
    void* unk88;                        // 88
};
static_assert(sizeof(Struct_141281a60_self) == 0x90, "Struct_141281a60_self layout");
}

typedef void* (*FnT88)(void*);

extern "C" void* sub_141281a60(Struct_141281a60_self* self) {
    volatile long* obj = (volatile long*)self->unk88;
    if (obj) {
        if (_InterlockedExchangeAdd(obj + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)obj + 0))(const_cast<long*>((long*)obj));
            if (_InterlockedExchangeAdd(obj + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)obj + 8))(const_cast<long*>((long*)obj));
        }
    }
    FnT88 fn = *(FnT88*)&self->unk10;
    void* r = 0;
    if (fn)
        r = fn(self->unk08);
    self->unk08 = 0;
    return r;
}
