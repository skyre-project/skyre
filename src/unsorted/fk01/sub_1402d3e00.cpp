// name: BSTArray_float::AppendCopies  // src: GUESS (confidence: medium) (grows array by count via allocator helper, fills new slots with *val, returns old size)
// sub_1402d3e00: BSTArray<float> append N copies of *val, returning old size or -1
#include <stdint.h>

extern "C" void* vtbl_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10

namespace {
struct ArrayFloat {
    float* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFunctor {
    void** vftbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vftbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1402d3e00(ArrayFloat* self, const float* val, unsigned count) {
    unsigned oldSize = self->size;
    unsigned newSize = oldSize + count;
    {
        AllocFunctor fn(self);
        if (!BSTArrayBase_SetAllocSize(&self->size, &fn.vftbl, self->cap, newSize, 4))
            return 0xFFFFFFFFu;
    }
    float* dst = self->data + self->size;
    for (unsigned i = 0; i < count; ++i) {
        dst[i] = *val;
    }
    self->size += count;
    return oldSize;
}
