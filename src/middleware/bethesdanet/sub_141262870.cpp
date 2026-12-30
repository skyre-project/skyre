// name: BSTArray<unsigned int>::operator=_Rev  // src: GUESS (confidence: high) (copies an array of 32-bit numbers, making the target larger when needed)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141262870: cloned from sub_14125c000 (same instruction shape; address references re-pointed by shapeclone.py)
// BSTArray<uint32_t> copy-assign: dst(a2) = src(a1), growing dst via allocator helpers as needed.
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Arr {
    unsigned* data;
    unsigned cap;
    unsigned _pad;
    unsigned size;
};

struct Tmp {
    void** vt;
    void* arr;
};

struct Functor {
    void** vt;
    void* arr;
    Functor(void* a) : vt((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_141262870(Arr* target, Arr* object) {
    unsigned size = target->size;
    if (object->size >= size) {
        unsigned elementIndex = 0;
        unsigned* data;
        unsigned long long sourceEnd;
        if (size) {
            data = target->data;
            sourceEnd = (unsigned long long)target->data + 4ull * size;
        } else {
            data = nullptr;
            sourceEnd = 0;
        }
        unsigned long long index = 0;
        unsigned long long wordCount = (sourceEnd - (unsigned long long)data + 3) >> 2;
        if ((unsigned long long)data > sourceEnd)
            wordCount = 0;
        if (wordCount) {
            do {
                object->data[elementIndex++] = *data++;
                ++index;
            } while (index != wordCount);
            size = target->size;
        }
        if (!size) {
            object->size = size;
        } else {
            unsigned reloadedSize = object->size;
            if (size == reloadedSize) {
                object->size = size;
            } else {
                unsigned capacity = object->cap;
                if (size <= capacity) {
                    object->size = size;
                } else {
                    bool memory;
                    if (capacity)
                        memory = BSTArrayHeapAllocator_Reallocate((void**)object, size, reloadedSize, 0, 0, 4);
                    else
                        memory = BSTArrayHeapAllocator_Allocate((void**)object, size, 4);
                    if (memory)
                        object->size = size;
                }
            }
        }
        return 1;
    }

    char result = 0;
    unsigned reloadedCapacity = object->cap;
    if (reloadedCapacity < size) {
        Tmp t;
        t.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        t.arr = object;
        result = BSTArrayBase_SetAllocSize(&object->size, &t.vt, reloadedCapacity, size, 4);
        if (!result)
            return result;
    }

    unsigned currentSize = object->size;
    unsigned innerIndex = 0;
    unsigned finalSize = target->size;
    if (finalSize) {
        unsigned* data = target->data;
        unsigned long long finalEnd = (unsigned long long)target->data + 4ull * finalSize;
        if ((unsigned long long)target->data != finalEnd) {
            do {
                if (innerIndex >= currentSize) {
                    unsigned slotIndex;
                    {
                        Functor f(object);
                        slotIndex = BSTArrayBase_AddUninitialized(&object->size, (IAllocatorFunctor*)&f, object->cap, 4);
                    }
                    if (slotIndex != 0xFFFFFFFFu)
                        object->data[slotIndex] = *data;
                } else {
                    object->data[innerIndex++] = *data;
                }
                ++data;
            } while ((unsigned long long)data != finalEnd);
        }
    }
    return 1;
}
