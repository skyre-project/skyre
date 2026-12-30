// name: std::function::function_Move  // src: GUESS (confidence: medium) (move-construct/transfer the +0x38 held pointer from a2 into a1; returns a1)
// sub_1412bbe10: move-construct/transfer the +0x38 held pointer from a2 into a1; returns a1
#include <windows.h>

namespace {
// Struct_1412bbe10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbe10_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bbe10_self) == 0x40, "Struct_1412bbe10_self layout");
}

namespace {
// Struct_1412bbe10_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbe10_src {
    unsigned char _pad_0[0x38];
    void* movedFn;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412bbe10_src) == 0x40, "Struct_1412bbe10_src layout");
}
extern "C" void* sub_1412bbe10(void* dest, void* source);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412bbe10(void* dest /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    Struct_1412bbe10_self* self = (Struct_1412bbe10_self*)dest;
    Struct_1412bbe10_src* src = (Struct_1412bbe10_src*)source;
    self->callbackImpl = 0;
    void* v = src->movedFn;
    if (v) {
        if (v == source) {
            self->callbackImpl = (*(void* (**)(void*, void*))(*(char**)v + 8))(v, dest);
            void* movedFn = src->movedFn;
            if (movedFn) {
                bool b = movedFn != source;
                (*(void (**)(void*, bool))(*(char**)movedFn + 0x20))(movedFn, b);
                src->movedFn = 0;
            }
        } else {
            self->callbackImpl = v;
            src->movedFn = 0;
        }
    }
    return dest;
}
