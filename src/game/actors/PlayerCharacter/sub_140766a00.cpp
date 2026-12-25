// name: PlayerCharacter::InsertSortedEntry  // src: GUESS (confidence: low) (finds index via helper, inserts 4-byte element into BSTArray at self+0x0/0x8/0x10, skips on sentinel)
// sub_140766a00: find index via sub_140764fd0; if BSTArray insert via sub_140ce0ab0 succeeds, store *src at data[index].
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int BinarySearchHandleByDistance(void* self, void* src, void* f, void* out);  // 140764fd0
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* owner;
};
}

extern "C" void sub_140766a00(clib::BSTArray<void>* self /* src: GUESS (low) */, int* src /* src: GUESS (medium) */, float* fArg /* src: GUESS (low) */) {
    try {
        char scratch;  // src: GUESS (low) out-buffer for sub_140764fd0
        unsigned index = BinarySearchHandleByDistance(self, src, fArg, &scratch);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu) {
            Functor functor;  // src: GUESS (medium) callback object passed to the insert helper
            functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            functor.owner = self;
            if (BSTArrayBase_InsertUninitialized(&self->size, &functor, self->data, self->capacity, index, 4)) {
                (((unsigned int*)self->data))[index] = *(unsigned*)src;
            }
        }
    } catch (...) {
        throw;
    }
}
