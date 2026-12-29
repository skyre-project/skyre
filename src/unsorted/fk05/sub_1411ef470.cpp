// name: BSTArray<uint64_t,BSScrapArrayAllocator>::operator=  // src: GUESS (confidence: medium) (source comment names BSTArray<uint64_t,BSScrapArrayAllocator>; scrap-allocator functor vtable; copies element-)
// sub_1411ef470: copy BSTArray<uint64_t, BSScrapArrayAllocator> into another
#include <stdint.h>

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

namespace {
struct ScrapArr {
    void* unk0;
    uint64_t* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};

struct IAllocatorFunctor {
    void* vftable;
    ScrapArr* arr;
    __forceinline IAllocatorFunctor(ScrapArr* a) : vftable(vtbl_1417efb40), arr(a) {}
    __forceinline ~IAllocatorFunctor() { vftable = vtbl_1417e1408; }
};
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool sub_140ce10a0(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);

extern "C" bool sub_1411ef470(ScrapArr* source /* src: GUESS (medium) */, ScrapArr* target /* src: GUESS (medium) */) {
    unsigned count = source->size;
    if (target->size >= count) {
        unsigned idx = 0;
        uint64_t* cur = count ? source->data : nullptr;
        uint64_t* end = count ? (cur + count) : nullptr;
        for (; cur != end; ++cur) {
            target->data[idx++] = *cur;
        }
        unsigned newSize = source->size;
        if (!newSize || newSize == target->size || newSize <= target->cap ||
            (target->cap ? sub_140ce10a0(target, newSize, target->size, 0, 0, 8)
                     : BSScrapArrayAllocator_Allocate(target, newSize, 8))) {
            target->size = newSize;
        }
        return true;
    }

    unsigned cap = target->cap;
    if (cap < count) {
        IAllocatorFunctor fn(target);
        if (!BSTArrayBase_SetAllocSize(&target->size, &fn, cap, count, 8))
            return false;
    }

    unsigned curSize = target->size;
    unsigned i = 0;
    unsigned n = source->size;
    uint64_t* cur = n ? source->data : nullptr;
    uint64_t* end = n ? (cur + n) : nullptr;
    for (; cur != end; ++cur) {
        if (i < curSize) {
            target->data[i++] = *cur;
        } else {
            IAllocatorFunctor fn(target);
            unsigned slot = BSTArrayBase_AddUninitialized(&target->size, &fn, target->cap, 8);
            if (slot != 0xFFFFFFFFu) {
                target->data[slot] = *cur;
            }
        }
    }
    return true;
}
