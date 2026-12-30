// name: hkRefArray::ReleaseRange  // src: GUESS (confidence: medium) (releases each non-null slot via RemoveReference, zeroes it, then compacts the array tail)
// sub_140551f40: release pointer-array slots [a2, a2+a3) (or all if a3==count), then compact the array tail.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140551f40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140551f40_self {
    void* slots;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140551f40_self) == 0x18, "Struct_140551f40_self layout");
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770: hkReferencedObject::RemoveReference
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void sub_140551f40(Struct_140551f40_self* owner /* src: GUESS (medium) */, unsigned int firstIdx /* src: GUESS (medium) */, unsigned int releaseCount /* src: GUESS (medium) */) {
    Struct_140551f40_self* self = owner;  // src: GUESS (medium)
    unsigned int count = self->count;  // element count  // src: GUESS (medium)
    if (releaseCount == count) {
        void** slots = (void**)self->slots;  // src: GUESS (medium)
        if (slots) {
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (medium)
                do {
                    if (*slots) hkReferencedObject_RemoveReference((RefObj*)*slots);
                    *slots++ = 0;
                    --remaining;
                } while (remaining);
            }
            self->count = 0;
        }
    } else {
        void** base = (void**)self->slots;  // src: GUESS (medium)
        void** cur = base + firstIdx;  // src: GUESS (medium)
        if (releaseCount) {
            unsigned long long remaining = releaseCount;  // src: GUESS (medium)
            do {
                if (*cur) hkReferencedObject_RemoveReference((RefObj*)*cur);
                *cur++ = 0;
                --remaining;
            } while (remaining);
            count = self->count;
            base = (void**)self->slots;
        }
        BSTArrayBase_MoveItems(&self->count, base, firstIdx, firstIdx + releaseCount, count - firstIdx - releaseCount, 8);
        self->count -= releaseCount;
    }
}
