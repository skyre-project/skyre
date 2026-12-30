// name: GArrayDataBase<GASValue>::ResizeNoConstruct  // src: GUESS (confidence: medium) (sets the size, destroys the values over it and makes the block larger or smaller)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140d65850_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d65850_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    long long size;                    // 08  src: GUESS (low)
    long long capacity;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d65850_a1) == 0x18, "Struct_140d65850_a1 layout");
}
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GArrayDataBase_GASValue_Reserve_50560(void* a, long long b, unsigned long long c);  // 140d50560

// Vector resize (0x20-byte elements): destroy tail on shrink, grow via realloc, store new size.
extern "C" void sub_140d65850(Struct_140d65850_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    unsigned long long unk08 = self->size;
    if (newSize < unk08) {
        char* cursor = (char*)(0x20 * unk08 + (unsigned long long)self->entries - 0x20);
        unsigned long long remaining = unk08 - newSize;
        if (remaining) {
            do {
                GASValue_dtor(cursor);
                cursor -= 0x20;
                --remaining;
            } while (remaining);
        }
        if (newSize < ((unsigned long long)self->capacity >> 1)) {
            GArrayDataBase_GASValue_Reserve_50560(self, pheapAddr, newSize);
        }
    } else if (newSize >= (unsigned long long)self->capacity) {
        GArrayDataBase_GASValue_Reserve_50560(self, pheapAddr, newSize + (newSize >> 2));
    }
    self->size = newSize;
}
