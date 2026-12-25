// name: std::function::function_Move  // src: GUESS (confidence: medium) (move-construct/transfer the +0x38 held pointer from a2 into a1; returns a1)
// sub_1412bbe10: move-construct/transfer the +0x38 held pointer from a2 into a1; returns a1
#include <windows.h>

namespace {
// Struct_1412bbe10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbe10_self {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1412bbe10_self) == 0x40, "Struct_1412bbe10_self layout");
}

namespace {
// Struct_1412bbe10_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bbe10_src {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1412bbe10_src) == 0x40, "Struct_1412bbe10_src layout");
}
extern "C" void* sub_1412bbe10(void* a1, void* a2);
extern "C" void* sub_1412bbe10(void* a1, void* a2) {
    Struct_1412bbe10_self* self = (Struct_1412bbe10_self*)a1;
    Struct_1412bbe10_src* src = (Struct_1412bbe10_src*)a2;
    self->unk38 = 0;
    void* v = src->unk38;
    if (v) {
        if (v == a2) {
            self->unk38 = (*(void* (**)(void*, void*))(*(char**)v + 8))(v, a1);
            void* v6 = src->unk38;
            if (v6) {
                bool b = v6 != a2;
                (*(void (**)(void*, bool))(*(char**)v6 + 0x20))(v6, b);
                src->unk38 = 0;
            }
        } else {
            self->unk38 = v;
            src->unk38 = 0;
        }
    }
    return a1;
}
