// name: bnet::FixedVector<0x48>::FixedVector_Move  // src: GUESS (confidence: medium) (Move-assign a 0x48-stride element array: a1 <- a2 (a2 emptied); returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Move-assign a 0x48-stride element array: a1 <- a2 (a2 emptied); returns a1.

namespace {
// Struct_1413f9c80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9c80_a1 {
    long long unk00;                    // 00
    long long objectEnd;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f9c80_a1) == 0x28, "Struct_1413f9c80_a1 layout");
}

namespace {
// Struct_1413f9c80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9c80_a2 {
    long long unk00;                    // 00
    long long objectEnd;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1413f9c80_a2) == 0x20, "Struct_1413f9c80_a2 layout");
}
extern "C" long long* FixedString_FixedString_Move_0c6e0(long long* dst, long long* src);  // 14130c6e0
extern "C" void std_Destroy_range_64e70(void*, void*, void*);  // 141264e70
extern "C" void FixedVector_DestroyInline_fc620(void*);  // 1413fc620
extern "C" void std_vector_dtor_73b00(void*);  // 141273b00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413f9c80(Struct_1413f9c80_a1* self /* src: GUESS (medium) */, Struct_1413f9c80_a2* object /* src: GUESS (low) */) {
    self->unk00 = 0;
    self->objectEnd = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    long long* unk00 = (long long*)self->unk00;
    long long* unk08 = (long long*)self->objectEnd;
    if (unk00 == unk08) {
        FixedVector_DestroyInline_fc620(self);
    } else {
        std_Destroy_range_64e70(unk00, unk08, self);
        self->objectEnd = self->unk00;
    }
    self->unk18 = 0;
    if (object->unk00 == object->objectEnd) {
        unsigned long long index = 0;
        unsigned long long unk18 = object->unk18;
        if (unk18) {
            char* unk20 = (char*)&self->unk20;
            do {
                FixedString_FixedString_Move_0c6e0((long long*)unk20, (long long*)((char*)object - (char*)self + unk20));
                ++index;
                unk20 += 0x48;
                unk18 = object->unk18;
            } while (index < unk18);
        }
        self->unk18 = unk18;
        long long* objectEnd = (long long*)object->objectEnd;
        if ((long long*)object->unk00 == objectEnd) {
            FixedVector_DestroyInline_fc620(object);
        } else {
            std_Destroy_range_64e70((void*)object->unk00, objectEnd, object);
            object->objectEnd = object->unk00;
        }
    } else {
        if ((char*)self != (char*)object) {
            std_vector_dtor_73b00(self);
            self->unk00 = object->unk00;
            self->objectEnd = object->objectEnd;
            self->unk10 = object->unk10;
            object->unk00 = 0;
            object->objectEnd = 0;
            object->unk10 = 0;
        }
        self->unk18 = object->unk18;
    }
    object->unk18 = 0;
    return (char*)self;
}
