// name: BSTSmallArray_PushBack_Dword  // src: GUESS (confidence: medium) (push_back of a dword into a small array of three inline dwords, allocator functor 0x141974168; the chosen ingredients of the alchemy menu (sub_1409254b0))
// sub_14091e660: BSTArray<unsigned, BSTSmallArrayHeapAllocator<12>>::push_back
// Read line by line against the retail asm (2026-11-25); it was a trap stub (the crafting menus need it).
#include <stdint.h>

struct IAllocatorFunctor;

extern "C" void* vtbl_141974168[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {

struct SmallArr {
    unsigned capAndFlags;
    unsigned pad;
    union {
        unsigned* heap;
        unsigned local[3];
    } data;
    unsigned size;
};

struct Functor {
    void** vftbl;
    SmallArr* arr;
    __forceinline Functor(SmallArr* a) : vftbl(vtbl_141974168), arr(a) {}
    __forceinline ~Functor() {}
};

}  // namespace

extern "C" unsigned sub_14091e660(SmallArr* self, const unsigned* val) {
    unsigned idx;
    {
        Functor fn(self);
        idx = BSTArrayBase_AddUninitialized(&self->size, &fn, self->capAndFlags & 0x7FFFFFFFu, 4);
    }
    if (idx != 0xFFFFFFFFu) {
        unsigned* base = (int)self->capAndFlags < 0 ? self->data.local : self->data.heap;
        base[idx] = *val;
    }
    return idx;
}
