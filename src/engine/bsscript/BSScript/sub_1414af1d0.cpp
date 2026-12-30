// name: BSScript::Internal::ReadableTypeTable::ReleaseType  // src: GUESS (confidence: medium) (drops a reference on the table's type record; last one frees name, member array and scrap block)
// sub_1414af1d0: refcounted release; on last ref tears down sub-objects and frees the block at self-8.
#include <intrin.h>

namespace {
// Struct_1414af1d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414af1d0_self {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk18;                    // 18
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1414af1d0_self) == 0x30, "Struct_1414af1d0_self layout");
}

struct ScrapArray;
typedef void (*ThisFn)(char*);

extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"
struct ScrapHeap;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1414af1d0(Struct_1414af1d0_self* self /* src: GUESS (high) refcount is decremented through self */) {
    // Last reference dropped: tear down sub-objects, then free the block.
    if (self && _InterlockedExchangeAdd((volatile long*)self, -1) == 1) {
        if (self->unk18) {
            BSScrapArrayAllocator_Deallocate(&self->entries);
            self->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->count);
        BSFixedString_Release(&self->name);
        // ScrapHeap::Deallocate; block base is stored 8 bytes before self
        ScrapHeap_Deallocate((ScrapHeap*)*(char**)((char*)self - 8), (char*)self - 8);
    }
}
