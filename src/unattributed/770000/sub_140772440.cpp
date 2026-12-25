// name: BSTArrayBase_RemoveRange  // src: GUESS (confidence: medium) (clamps removeCount to elements after index, shifts tail via sub_140ce0980 with elemSize 8, then decr)
// sub_140772440: clamp count from self+0x10, call sub_140ce0980 (keeping rax as the return), then self->count -= a3
#include "types/_nested.h"
#include "skd_ints.h"
// Opaque_140ce0980_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0980_self;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" __int64 sub_140772440(clib::BSTArray<void>* self, int index /* src: GUESS (medium) */, unsigned int removeCount /* src: GUESS (medium) */) {
    typedef __int64 (*FnT)(void*, char*, int, int, int, int);
    int count = self->size;  // src: GUESS (medium)
    unsigned int room = (unsigned int)(count - index) - removeCount;  // src: GUESS (low)
    unsigned int clamped = (room < removeCount) ? room : removeCount;  // src: GUESS (medium)
    s64 result = ((FnT)BSTArrayBase_MoveItems)(&self->size, (char*)self->data, index, count - (int)clamped, clamped, 8);  // src: GUESS (high)
    *(int*)&self->size -= (int)removeCount;
    return result;
}
