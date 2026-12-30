// name: bnet::Callback::~Callback_SharedAnswer_141281a60  // src: GUESS (confidence: medium) (drops the shared answer at +0x88 and releases the function)
#include <intrin.h>

namespace {
// Struct_141281a60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281a60_self {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x78];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* controlBlock;                        // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_141281a60_self) == 0x90, "Struct_141281a60_self layout");
}

typedef void* (*FnT88)(void*);

extern "C" void* sub_141281a60(Struct_141281a60_self* self) {
    volatile long* obj = (volatile long*)self->controlBlock;
    if (obj) {
        if (_InterlockedExchangeAdd(obj + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)obj + 0))(const_cast<long*>((long*)obj));
            if (_InterlockedExchangeAdd(obj + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)obj + 8))(const_cast<long*>((long*)obj));
        }
    }
    FnT88 fn = *(FnT88*)&self->deleter;
    void* r = 0;
    if (fn)
        r = fn(self->resource);
    self->resource = 0;
    return r;
}
