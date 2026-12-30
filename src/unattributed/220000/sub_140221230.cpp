// name: ReleaseAllElements  // src: GUESS (confidence: low) (pops array from tail by u16 count at +0x22, decrements +0x24 per non-null, frees each element via su)
#include "skd_ints.h"
// sub_140221230 -- pop-and-free loop: count=u16 at +0x22; each pass pops arr[count-1] (+0x18),
// decrements +0x24 when non-null, then calls sub_1415a743c(elem, 0x10). Returns true if count was non-zero.

// Opaque_140221230_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140221230_elem;

namespace {
// Struct_140221230_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221230_self {
    unsigned char _pad_0[0x18];
    void* slots;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x2];
    unsigned short slotCount;               // 22  src: GUESS (medium)
    unsigned short usedCount;               // 24  src: GUESS (medium)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_140221230_self) == 0x28, "Struct_140221230_self layout");
}
extern "C" void operator_delete_sized(void* elem, unsigned long long size);  // 1415a743c

extern "C" bool sub_140221230(Struct_140221230_self* self /* src: GUESS (medium) */) {
    unsigned short initialCount = self->slotCount;  // src: GUESS (high)
    if (initialCount == 0) {
        return false;
    }
    u64 remaining = initialCount;  // src: GUESS (high)
    do {
        Opaque_140221230_elem* elem = nullptr;  // src: GUESS (medium)
        if (self->slotCount != 0) {
            unsigned short index = self->slotCount - 1;  // src: GUESS (high)
            self->slotCount = index;
            void** slots = (void**)self->slots;  // src: GUESS (medium)
            elem = (Opaque_140221230_elem*)slots[index];
            slots[index] = nullptr;
            if (elem != nullptr) {
                self->usedCount = self->usedCount - 1;
            }
        }
        operator_delete_sized(elem, 0x10);
        remaining--;
    } while (remaining != 0);
    return true;
}
