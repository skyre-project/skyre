// name: ProcessChildArray  // src: GUESS (confidence: low) (iterates pointer array at +0x48 with count at +0x50, calls a visitor, stops on non-1)
// sub_140382b20: iterate array at obj+0x48 (count at +0x50), call sub_140382b00 on each, stop early on non-1 result; returns 1.

namespace {
// Struct_140382b20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140382b20_self {
    unsigned char _pad_0[0x48];
    void* entries;                        // 48  src: GUESS (medium)
    unsigned int index;                 // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140382b20_self) == 0x58, "Struct_140382b20_self layout");
}
extern "C" int TopicClearSayOncesFunctor(void* p);  // 140382b00

extern "C" int sub_140382b20(Struct_140382b20_self* self /* src: GUESS (medium) */) {
    if (!self)
        return 1;
    unsigned int index = 0;  // src: GUESS (medium) loop counter over the element array
    for (; index < self->index; index = index + 1) {
        // A non-1 result aborts the loop by setting index to the count.
        if (TopicClearSayOncesFunctor(((void**)self->entries)[(unsigned long long)index]) != 1)
            index = self->index;
    }
    return 1;
}
