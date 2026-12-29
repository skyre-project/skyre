// name: BSTArray<unsigned long long>::Assign  // src: GUESS (confidence: medium) (copies 8-byte elements over another array, growing or shrinking it; PathMatrix::BuildAllPairs uses it)
// Copies elements from a source array container into a BSTArray<uint64_t>
#include <stdint.h>

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

struct IAllocatorFunctor {
    void** vftable;
    void* allocator;
};

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50

namespace {

struct SourceArray {
    void* pad0;
    uint64_t* data;
    uint64_t pad10;
    unsigned size;
};

struct TargetArray {
    uint64_t* data;
    unsigned capacity;
    unsigned pad0C;
    unsigned size;
};

struct ScopedFunctorNoReset {
    IAllocatorFunctor f;
    __forceinline ScopedFunctorNoReset(void* a) {
        f.vftable = vtbl_1417e16e8;
        f.allocator = a;
    }
    __forceinline ~ScopedFunctorNoReset() {
    }
};

struct ScopedFunctorWithReset {
    IAllocatorFunctor f;
    __forceinline ScopedFunctorWithReset(void* a) {
        f.vftable = vtbl_1417e16e8;
        f.allocator = a;
    }
    __forceinline ~ScopedFunctorWithReset() {
        f.vftable = vtbl_1417e1408;
    }
};

}  // namespace

extern "C" bool sub_1411f1a40(SourceArray* source /* src: GUESS (medium) */, TargetArray* target /* src: GUESS (medium) */) {
    unsigned count = source->size;
    if (target->size >= count) {
        unsigned idx = 0;
        uint64_t* begin = count ? source->data : nullptr;
        uint64_t* end = count ? (begin + count) : nullptr;
        for (; begin != end; ++begin) {
            target->data[idx++] = *begin;
        }
        unsigned newSize = source->size;
        if (newSize != 0) {
            unsigned curSize = target->size;
            if (newSize != curSize) {
                unsigned curCap = target->capacity;
                if (newSize > curCap) {
                    bool ok = curCap
                                  ? BSTArrayHeapAllocator_Reallocate((void**)target, newSize, curSize, 0, 0, 8)
                                  : BSTArrayHeapAllocator_Allocate((void**)target, newSize, 8);
                    if (!ok) {
                        return true;
                    }
                }
                target->size = newSize;
            }
        } else {
            target->size = 0;
        }
        return true;
    }

    unsigned curCap = target->capacity;
    if (curCap < count) {
        ScopedFunctorNoReset func(target);
        if (!BSTArrayBase_SetAllocSize(&target->size, &func.f.vftable, curCap, count, 8)) {
            return false;
        }
    }

    unsigned preSize = target->size;
    unsigned idx = 0;
    unsigned total = source->size;
    if (total != 0) {
        uint64_t* p = source->data;
        uint64_t* end = p + total;
        for (; p != end; ++p) {
            if (idx < preSize) {
                target->data[idx++] = *p;
            } else {
                unsigned slot;
                {
                    ScopedFunctorWithReset func(target);
                    slot = BSTArrayBase_AddUninitialized(&target->size, &func.f, target->capacity, 8);
                }
                if (slot != 0xFFFFFFFFu) {
                    target->data[slot] = *p;
                }
            }
        }
    }
    return true;
}
