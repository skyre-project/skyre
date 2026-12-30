// name: bnet::FixedVector<unsigned __int64>::CopyInline  // src: GUESS (confidence: medium) (Copies qword array from a2 (+0x20 payload, +0x18 count) into a1; resets a1 head/count; returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies qword array from a2 (+0x20 payload, +0x18 count) into a1; resets a1 head/count; returns a1.

namespace {
// Struct_14126f490_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126f490_a1 {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char items[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14126f490_a1) == 0x28, "Struct_14126f490_a1 layout");
}

namespace {
// Struct_14126f490_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126f490_a2 {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14126f490_a2) == 0x20, "Struct_14126f490_a2 layout");
}
extern "C" void std_vector_assign_6f950(char*, char*);  // 14126f950

extern "C" char* sub_14126f490(Struct_14126f490_a1* self /* src: GUESS (medium) */, Struct_14126f490_a2* object /* src: GUESS (low) */) {
    if (self->begin != self->end)
        self->end = self->begin;
    unsigned long long index = 0;
    self->count = 0;
    std_vector_assign_6f950((char*)self, (char*)object);
    if (object->begin == object->end &&
        object->count) {
        unsigned long long* unk20 = (unsigned long long*)&self->items;
        do {
            ++index;
            *unk20 = *(unsigned long long*)((char*)unk20 + ((char*)object - (char*)self));
            ++unk20;
        } while (index < object->count);
    }
    self->count = object->count;
    return (char*)self;
}
