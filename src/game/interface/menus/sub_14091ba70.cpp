// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (decrements refcount at entry+8 and frees each entry, then resets count to zero; called from a destru)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_14091ba70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091ba70_entry {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14091ba70_entry) == 0x10, "Struct_14091ba70_entry layout");
}
// sub_14091ba70: release array of refcounted entries at refArray[0] (count dword at +0x10), reset count, tail-call sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14091ba70(clib::BSTArray<void>* refArray /* src: GUESS (medium) */) {
    void** entries = (void**)refArray->data;  // src: GUESS (medium) entries array base
    unsigned int* count = &refArray->size;  // src: GUESS (medium) entry count at +0x10
    if (refArray->data) {
        if (*count) {
            unsigned long long remaining = *count;  // src: GUESS (medium) remaining entries
            do {
                Struct_14091ba70_entry* entry = (Struct_14091ba70_entry*)*entries;  // src: GUESS (medium) current refcounted entry
                // drop one reference; release the entry when the count hits zero
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->unk08, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(refArray);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(refArray);
}
