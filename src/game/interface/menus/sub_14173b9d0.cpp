// name: ReleaseMenuEntryTable  // src: GUESS (confidence: low) (walks 16-byte entries freeing non-null ptr at +8, then resets count and table to zero)
// Walks a table of 16-byte entries (non-null ptr at +8 each), frees via callees, then clears count.
#include "global_names.h"  // global names

namespace {
// Struct_14173b9d0_DAT_14369ad20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14173b9d0_DAT_14369ad20 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14173b9d0_DAT_14369ad20) == 0x10, "Struct_14173b9d0_DAT_14369ad20 layout");
}
extern "C" void* DAT_14369ad20;
extern "C" unsigned int DAT_14369ad30;
extern "C" void SharedPtrControlBlock_Decref(void* param /* src: GUESS (low) shared ptr target to release */) throw(...);  // 14010bd30: SharedPtrControlBlock_Decref
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) table buffer holder */) throw(...);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// a static array of 16-byte entries whose second half is a shared pointer; this function destroys it at exit
struct PairArrayStorage_73b9d0 {
    char* data;                 // 00
    unsigned int capacity;      // 08
    ~PairArrayStorage_73b9d0() { BSTArrayHeapAllocator_dtor((decltype(&g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator))this); }
};
struct PairArraySize_73b9d0 {
    unsigned int size;          // 00
    ~PairArraySize_73b9d0() { BSTArrayBase_dtor_e0ca0(&size); }
};
struct PairArray_73b9d0 : PairArrayStorage_73b9d0, PairArraySize_73b9d0 {
    ~PairArray_73b9d0() {
        if (data) {
            const unsigned int count = size;
            if (count) {
                void** entry = (void**)(data + 8);
                size_t remaining = count;
                do {
                    if (*entry)
                        SharedPtrControlBlock_Decref(*entry);
                    entry += 2;  // 16-byte stride
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate((decltype(&g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator))this);
            size = 0;
        }
    }
};
}
// body: MUDCRAB (unmapped/support/PairArray_173b9d0.cpp)
extern "C" void sub_14173b9d0() throw(...) {
    ((PairArray_73b9d0*)&g_RegisterMarketplaceEventHandlers_BSTArrayHeapAllocator)->~PairArray_73b9d0();
}
