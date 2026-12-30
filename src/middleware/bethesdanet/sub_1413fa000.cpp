// name: bnet::FixedVector::FixedVector_Move_1413fa000  // src: GUESS (confidence: medium) (construct/assign a block container (a1 <- a2), returns a1)
// sub_1413fa000: construct/assign a block container (a1 <- a2), returns a1

namespace {
// Struct_1413fa000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fa000_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413fa000_a1) == 0x28, "Struct_1413fa000_a1 layout");
}

namespace {
// Struct_1413fa000_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413fa000_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1413fa000_a2) == 0x20, "Struct_1413fa000_a2 layout");
}
extern "C" __int64 std_vector_dtor_73de0(char* self);  // 141273de0
extern "C" __int64 bnet_FixedVector_clear_745d0(char* self);  // 1412745d0
extern "C" void* bnet_FullObj_FullObj_Move(void* dest, void* src);  // 1413f2d00

extern "C" char* sub_1413fa000(Struct_1413fa000_a1* self, Struct_1413fa000_a2* object /* src: GUESS (low) */) {
    unsigned long long i = 0;
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    bnet_FixedVector_clear_745d0((char*)self);
    if (object->unk00 == object->unk08) {
        unsigned long long unk18 = object->unk18;
        if (unk18) {
            char* p = (char*)&self->unk20;
            do {
                bnet_FullObj_FullObj_Move(p, (void*)((char*)object - (char*)self + (long long)p));
                ++i;
                p += 0x800;
                unk18 = object->unk18;
            } while (i < unk18);
        }
        self->unk18 = unk18;
        bnet_FixedVector_clear_745d0((char*)object);
    } else {
        if ((char*)self != (char*)object) {
            std_vector_dtor_73de0((char*)self);
            self->unk00 = object->unk00;
            self->unk08 = object->unk08;
            self->unk10 = object->unk10;
            object->unk00 = 0;
            object->unk08 = 0;
            object->unk10 = 0;
        }
        self->unk18 = object->unk18;
        object->unk18 = 0;
    }
    return (char*)self;
}
