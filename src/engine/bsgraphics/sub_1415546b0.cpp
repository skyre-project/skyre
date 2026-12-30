// name: SubArray::SetEntry  // src: GUESS (confidence: low) (indexed array slot set, with count fields at +0x52/+0x54)
#include <stdint.h>

// Opaque_1415546b0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415546b0_entry;

// Opaque_1415546b0_existing: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415546b0_existing;

namespace {
// Struct_1415546b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415546b0_self {
    unsigned char _pad_0[0x48];
    void* entries;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x2];
    unsigned short freeIndex;               // 52  src: GUESS (medium)
    unsigned short count;               // 54  src: GUESS (medium)
    unsigned char _pad_56[0x2];
};
static_assert(sizeof(Struct_1415546b0_self) == 0x58, "Struct_1415546b0_self layout");
}

extern "C" void sub_141555120(void* a, unsigned int b);
extern "C" void sub_141555130(void* a, unsigned int b);

extern "C" void sub_1415546b0(Struct_1415546b0_self* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (medium) */, Opaque_1415546b0_entry* entry /* src: GUESS (medium) */, unsigned int extraA /* src: GUESS (low) */, unsigned int extraB /* src: GUESS (low) */) {
    // +0x52 is the slot capacity/used bound, +0x54 the live-entry count
    void** arr;  // src: GUESS (medium)
    if (index < self->freeIndex) {
        arr = (void**)self->entries;
        Opaque_1415546b0_existing* existing = (Opaque_1415546b0_existing*)arr[index];  // src: GUESS (medium)
        if (entry) {
            if (!existing) ++self->count;
        } else if (existing) {
            --self->count;
        }
    } else {
        self->freeIndex = index + 1;
        if (entry) ++self->count;
        arr = (void**)self->entries;
    }
    arr[index] = entry;
    if (entry) {
        sub_141555120(entry, extraA);
        sub_141555130(entry, extraB);
    }
}
