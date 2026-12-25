// name: BSTArray::CopyTo  // src: GUESS (confidence: medium) (what it does; the arrays hold BSStrings, the source comes first)
// Makes `target` a copy of an array of strings. Strings that are there already keep their blocks. Returns false if there is no memory.
#include "bs_game_types.h"
#include "global_names.h"  // global names

constexpr unsigned kNoIndex = ~0u;
struct ArrayAllocator {
    const void* vtbl;                   // 00
    BSTArray<BSString>* array;          // 08
};

extern "C" char DAT_1417e16e8[];  // vtable of the array's allocator functor
extern "C" bool BSTArrayHeapAllocator_Allocate(BSTArray<BSString>* array, unsigned capacity, int itemSize);  // 140ce0cd0: allocates the first block
extern "C" bool BSTArrayHeapAllocator_Reallocate(BSTArray<BSString>* array, unsigned capacity, unsigned countInFront, unsigned gap, unsigned countBehind, unsigned itemSize);  // 140ce0d50: a larger one
extern "C" bool BSTArrayBase_SetAllocSize(unsigned* size, ArrayAllocator* allocator, unsigned capacity, unsigned newCapacity, unsigned itemSize);  // 140ce0c10: Reserve
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, ArrayAllocator* allocator, unsigned capacity, unsigned itemSize);  // 140ce0a20: AddUninitialized

static __forceinline void SetEmpty(BSString* self) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
}

static __forceinline void Destroy(BSString* items, unsigned count) {
    for (; count != 0; --count)
        FreeBlockAndNull(items++);
}

static __forceinline void Resize(BSTArray<BSString>* self, unsigned newSize) {
    if (newSize == 0) {
        if (self->data)
            Destroy(self->data, self->size);
    } else if (newSize != self->size) {
        const bool needsBlock = newSize > self->capacity;
        if (needsBlock) {
            bool hasRoom = self->capacity ? BSTArrayHeapAllocator_Reallocate(self, newSize, self->size, 0, 0, sizeof(BSString)) : BSTArrayHeapAllocator_Allocate(self, newSize, sizeof(BSString));
            if (!hasRoom)
                return;
        }
        if (!needsBlock && newSize < self->size) {
            Destroy(self->data + newSize, self->size - newSize);
        } else {
            for (unsigned i = self->size; i != newSize; ++i)
                SetEmpty(&self->data[i]);
        }
    }
    self->size = newSize;
}

// Copies the first strings over those that are there, and adds the others.
static __forceinline void AssignAndAdd(const BSTArray<BSString>* self, BSTArray<BSString>* target) {
    const unsigned oldSize = target->size;
    unsigned next = 0;
    for (const BSString *item = self->data, *end = item + self->size; item != end; ++item) {
        unsigned index = next;
        if (index < oldSize) {
            ++next;
        } else {
            ArrayAllocator allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, target};
            index = BSTArrayBase_AddUninitialized(&target->size, &allocator, target->capacity, sizeof(BSString));
            if (index == kNoIndex)
                continue;
            SetEmpty(&target->data[index]);
        }
        BSString_Set_0d710(&target->data[index], TextOf(item->text), 0);
    }
}

extern "C" bool sub_141261eb0(const BSTArray<BSString>* self, BSTArray<BSString>* target) {
    if (target->size >= self->size) {
        for (unsigned i = 0, count = self->size; i != count; ++i)
            BSString_Set_0d710(&target->data[i], TextOf(self->data[i].text), 0);
        Resize(target, self->size);
        return true;
    }
    if (target->capacity < self->size) {
        ArrayAllocator allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, target};
        if (!BSTArrayBase_SetAllocSize(&target->size, &allocator, target->capacity, self->size, sizeof(BSString)))
            return false;
    }
    if (self->size != 0)
        AssignAndAdd(self, target);
    return true;
}
