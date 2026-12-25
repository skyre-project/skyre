// name: DeleteArrayEntries  // src: GUESS (confidence: low) (loops over pointer array calling free-like sub_1415a743centry,0x40 per entry, then zeroes size)
// sub_1403db6b0: release each non-null entry of a pointer array, optionally run holder cleanup, zero count
#include "types/_nested.h"

// Opaque_1403db6b0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403db6b0_entry;
extern "C" void BGSQuestInstanceText_dtor(void* p);  // 140398e80
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_1403db6b0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, char freeHolder /* src: GUESS (low) */) {
    unsigned cnt = arr->size;  // src: GUESS (medium)
    if (cnt) {
        void** p = (void**)arr->data;  // src: GUESS (medium)
        void** end = p + cnt;  // src: GUESS (medium)
        do {
            Opaque_1403db6b0_entry* entry = (Opaque_1403db6b0_entry*)*p;  // src: GUESS (medium)
            if (entry) {
                BGSQuestInstanceText_dtor(entry);
                operator_delete_sized(entry, 0x40);
            }
            ++p;
        } while (p != end);
    }
    if (arr->data) {
        // holder cleanup only when the caller asks for it
        if (freeHolder)
            BSTArrayHeapAllocator_Deallocate(arr);
        arr->size = 0;
    }
}
