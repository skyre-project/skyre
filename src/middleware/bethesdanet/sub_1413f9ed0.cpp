// name: bnet::FixedVector<0xA0>::FixedVector_Move  // src: GUESS (confidence: medium) (Move-construct/assign a 0xA0-stride container from a2 into a1; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Move-construct/assign a 0xA0-stride container from a2 into a1; returns a1.

namespace {
// Struct_1413f9ed0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9ed0_a1 {
    void* unk00;                        // 00
    void* objectEnd;                        // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f9ed0_a1) == 0x28, "Struct_1413f9ed0_a1 layout");
}

namespace {
// Struct_1413f9ed0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9ed0_a2 {
    void* unk00;                        // 00
    void* objectEnd;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1413f9ed0_a2) == 0x20, "Struct_1413f9ed0_a2 layout");
}
extern "C" void* bnet_FixedVector_0xA0_Destroy_Inline(char* self);  // 1413fc720
extern "C" void std_Destroy_range_64f50(void* b, void* e, void* self);  // 141264f50
extern "C" void FixedString_FixedString_Move_f99c0(void* dst, void* src);  // 1413f99c0
extern "C" long long std_vector_dtor_73be0(char* self);  // 141273be0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413f9ed0(Struct_1413f9ed0_a1* self /* src: GUESS (medium) */, Struct_1413f9ed0_a2* object /* src: GUESS (low) */) {
    self->unk00 = 0;
    self->objectEnd = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    void* unk00 = self->unk00;
    void* unk08 = self->objectEnd;
    if (unk00 == unk08) {
        bnet_FixedVector_0xA0_Destroy_Inline((char*)self);
    } else {
        std_Destroy_range_64f50(unk00, unk08, self);
        self->objectEnd = self->unk00;
    }
    self->unk18 = 0;
    if (object->unk00 == object->objectEnd) {
        unsigned long long index = 0;
        unsigned long long unk18 = object->unk18;
        if (unk18) {
            char* unk20 = (char*)&self->unk20;
            do {
                FixedString_FixedString_Move_f99c0(unk20, (void*)((char*)object - (char*)self + (long long)unk20));
                ++index;
                unk20 += 0xA0;
                unk18 = object->unk18;
            } while (index < unk18);
        }
        self->unk18 = unk18;
        void* objectEnd = object->objectEnd;
        if (object->unk00 == objectEnd) {
            bnet_FixedVector_0xA0_Destroy_Inline((char*)object);
        } else {
            std_Destroy_range_64f50(object->unk00, objectEnd, object);
            object->objectEnd = object->unk00;
        }
    } else {
        if ((char*)self != (char*)object) {
            std_vector_dtor_73be0((char*)self);
            self->unk00 = object->unk00;
            self->objectEnd = object->objectEnd;
            *(void**)&self->unk10 = object->unk10;
            object->unk00 = 0;
            object->objectEnd = 0;
            object->unk10 = 0;
        }
        self->unk18 = object->unk18;
    }
    object->unk18 = 0;
    return (char*)self;
}
