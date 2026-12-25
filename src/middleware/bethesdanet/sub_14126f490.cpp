// name: bnet::FixedVector<unsigned __int64>::CopyInline  // src: GUESS (confidence: medium) (Copies qword array from a2 (+0x20 payload, +0x18 count) into a1; resets a1 head/count; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies qword array from a2 (+0x20 payload, +0x18 count) into a1; resets a1 head/count; returns a1.

namespace {
// Struct_14126f490_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126f490_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14126f490_a1) == 0x28, "Struct_14126f490_a1 layout");
}

namespace {
// Struct_14126f490_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126f490_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14126f490_a2) == 0x20, "Struct_14126f490_a2 layout");
}
extern "C" void std_vector_assign_6f950(char*, char*);  // 14126f950

extern "C" char* sub_14126f490(Struct_14126f490_a1* self /* src: GUESS (medium) */, Struct_14126f490_a2* object /* src: GUESS (low) */) {
    if (self->unk00 != self->unk08)
        self->unk08 = self->unk00;
    unsigned long long index = 0;
    self->unk18 = 0;
    std_vector_assign_6f950((char*)self, (char*)object);
    if (object->unk00 == object->unk08 &&
        object->unk18) {
        unsigned long long* unk20 = (unsigned long long*)&self->unk20;
        do {
            ++index;
            *unk20 = *(unsigned long long*)((char*)unk20 + ((char*)object - (char*)self));
            ++unk20;
        } while (index < object->unk18);
    }
    self->unk18 = object->unk18;
    return (char*)self;
}
