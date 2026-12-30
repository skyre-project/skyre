// name: ClearElementArrayAndReset  // src: GUESS (confidence: low) (walks a count-sized element array calling a per-element teardown, zeroes the count, then tail-calls )
// sub_1407a1c10: conditional array-element teardown on a container record, then reset count and tail-call sub_140ce0ca0.

namespace {
// Struct_1407a1c10_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a1c10_rec {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x40];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a1c10_rec) == 0x4C, "Struct_1407a1c10_rec layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" void sub_1407a1c10(Struct_1407a1c10_rec* rec /* src: GUESS (medium) */) {
    typedef void (*elem_fn)(void*);  // src: GUESS (low)
    int flags = rec->flags;  // src: GUESS (low)
    void** elems = (void**)&rec->entries;  // src: GUESS (medium)
    void* head = elems;  // src: GUESS (low)
    if (flags >= 0)
        head = *elems;
    unsigned* countPtr = &rec->count;  // src: GUESS (medium)
    if (head) {
        if (flags >= 0)
            elems = (void**)*elems;
        if (*countPtr) {
            size_t remaining = *countPtr;  // src: GUESS (medium)
            do {
                // per-element teardown (sub_140eb1100 = BSFixedString::Release)
                BSFixedString_Release(elems++);
                --remaining;
            } while (remaining);
        }
        // release the owned buffer, then zero the element count
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}
