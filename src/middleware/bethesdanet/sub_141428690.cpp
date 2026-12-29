// name: bnet::FixedVector<bnet::OwnedPointer>::operator=_Move  // src: GUESS (confidence: medium) (takes the elements of the other vector over, in place or by its block)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stddef.h>

namespace {
// Struct_141428690_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141428690_a2 {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_141428690_a2) == 0x30, "Struct_141428690_a2 layout");
}

namespace {
// Struct_141428690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141428690_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_141428690_a1) == 0x20, "Struct_141428690_a1 layout");
}
extern "C" void std_vector_dtor_2b6d0(void** self);  // 14142b6d0
extern "C" void FixedVector_clear_2b8a0(void** self);  // 14142b8a0

extern "C" char* sub_141428690(Struct_141428690_a1* self /* src: GUESS (medium) */, Struct_141428690_a2* object /* src: GUESS (low) */) {
    FixedVector_clear_2b8a0((void**)self);
    unsigned long long* s = (unsigned long long*)object;
    if (s[0] == s[1]) {
        unsigned long long index = 0;
        unsigned long long unk18 = s[3];
        if (unk18) {
            unsigned long long* unk28 = &object->unk28;
            ptrdiff_t destOffset = (char*)self - (char*)object;
            do {
                *(unsigned long long*)((char*)unk28 + destOffset - 8) = unk28[-1];
                *(unsigned long long*)((char*)unk28 + destOffset) = unk28[0];
                unk28[-1] = 0;
                unk28[0] = 0;
                ++index;
                unk28 += 2;
                unk18 = s[3];
            } while (index < unk18);
        }
        self->unk18 = unk18;
        FixedVector_clear_2b8a0((void**)object);
        return (char*)self;
    } else {
        if ((char*)self != (char*)object) {
            std_vector_dtor_2b6d0((void**)self);
            self->unk00 = s[0];
            self->unk08 = s[1];
            self->unk10 = s[2];
            s[0] = 0;
            s[1] = 0;
            s[2] = 0;
        }
        self->unk18 = s[3];
        s[3] = 0;
        return (char*)self;
    }
}
