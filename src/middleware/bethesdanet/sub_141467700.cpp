// name: BethesdaNetView::GetScale  // src: GUESS (confidence: low) (one-line getter in the Bethesda.net middleware; returns a fixed value when a flag byte is set, otherwise a stored float)
// sub_141467700: the argument points into a larger object; returns 1.0 (the global constant) when that object's flag byte
// (0x10F bytes before the argument) is set, otherwise the float stored at +0xED0 of the argument.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
#pragma pack(push, 1)
// The part of the object the argument points to; src: SHAPE (a view, class not known)
struct Struct_141467700_inner {
    unsigned char _pad_0[0xED0];
    float progress;  // ED0  // src: SHAPE (float returned when the flag is clear); name src: GUESS (low)
};
// The object that holds the flag and, at +0x10F, the part the argument points to; src: SHAPE (a view, class not known)
struct Struct_141467700_outer {
    unsigned char unk00;  // 00  // src: SHAPE (nonzero = return the constant)
    unsigned char _pad_1[0x10E];
    Struct_141467700_inner inner;  // 10F
};
#pragma pack(pop)
static_assert(sizeof(Struct_141467700_inner) == 0xED4, "Struct_141467700_inner layout");
static_assert(offsetof(Struct_141467700_inner, progress) == 0xED0, "Struct_141467700_inner unkED0 offset");
static_assert(offsetof(Struct_141467700_outer, inner) == 0x10F, "Struct_141467700_outer inner offset");

__forceinline Struct_141467700_outer* Container(Struct_141467700_inner* inner) {
    return reinterpret_cast<Struct_141467700_outer*>(reinterpret_cast<char*>(inner) - offsetof(Struct_141467700_outer, inner));
}
}

extern "C" float DAT_141b5be28;  // the constant returned when the flag is set (1.0)

extern "C" float sub_141467700(Struct_141467700_inner* self /* src: GUESS (high) (the function's argument, 0x10F into the object holding the flag) */) {
    if (Container(self)->unk00)
        return kFloat_1_copy10;
    return self->progress;
}
