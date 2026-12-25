// name: bnet::Callback::~Callback_FunctionOnly_141390a60  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// Invokes manager at self+0x10 on self+8 if set, then clears self+8; returns the call result.
#include <windows.h>

namespace {
// Struct_141390a60_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141390a60_self_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141390a60_self_2) == 0x18, "Struct_141390a60_self_2 layout");
}

namespace {
// Struct_141390a60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390a60_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141390a60_self) == 0x10, "Struct_141390a60_self layout");
}

extern "C" void* sub_141390a60(Struct_141390a60_self* self) {
    try {
        void* (*mgr)(void*) = *(void* (**)(void*))((Struct_141390a60_self_2*)self)->unk10;
        if (mgr) {
            void* r = mgr(self->unk08);
            self->unk08 = 0;
            return r;
        }
        self->unk08 = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
