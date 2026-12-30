// name: RemoveRefCountedMatchingEntry  // src: GUESS (confidence: low) (linear search of 8-byte pointer array for key, releases match via refcount at +8, shifts tail down, )
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1404d1fe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1fe0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d1fe0_self) == 0x18, "Struct_1404d1fe0_self layout");
}

// ArrayBase::MoveElements: shifts the tail of the array down over the erased slot.
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct RelGuard {
    void* o;
    ~RelGuard() {
        if (o && _InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1)
            ((NiRefObject*)o)->DeleteThis();
    }
};
}

// Find *key in self's pointer array, release the match (refcount), erase it, return found.
extern "C" bool sub_1404d1fe0(Struct_1404d1fe0_self* self /* src: GUESS (high) */, unsigned long long* key /* src: GUESS (high) */) {
    unsigned matchIdx = 0xFFFFFFFFu;  // src: GUESS (medium) match index, -1 = not found
    unsigned count = self->count;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (medium) loop index
    if (count) {
        do {
            if (matchIdx != 0xFFFFFFFFu) break;
            matchIdx = i;
            if (((unsigned long long*)*(char**)self)[i] != *key) matchIdx = 0xFFFFFFFFu;
            i++;
        } while (i < count);
        if (matchIdx == 0xFFFFFFFFu) return false;
        unsigned tailCount = count - matchIdx - 1;  // src: GUESS (low) elements after the match
        unsigned moved = (tailCount < 1) ? tailCount : 1u;  // src: GUESS (low) elements shifted down
        {
            RelGuard g{((void**)*(char**)self)[matchIdx]};  // releases the matched entry
        }
        BSTArrayBase_MoveItems(&self->count, *(char**)self, matchIdx, self->count - (int)moved, moved, 8);
        self->count -= 1;
        return true;
    }
    return false;
}
