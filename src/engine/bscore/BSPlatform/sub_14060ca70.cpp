// name: ClearContentFileEntries  // src: GUESS (confidence: medium) (destroys every 0x28-byte entry of file name, content number and version that 14060c930 made, then frees the array)
// Iterates a1's pointer array (count at +0x10): per non-null element run three helpers, then release array and zero count.
#include "types/_nested.h"

namespace {
// Struct_14060ca70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060ca70_entry {
    unsigned char _pad_0[0x10];
    unsigned char version[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060ca70_entry) == 0x18, "Struct_14060ca70_entry layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_14060ca70(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    unsigned i = 0;  // src: GUESS (high)
    for (; i < array->size; i = i + 1) {
        void** arr = (void**)array->data;  // src: GUESS (medium)
        Struct_14060ca70_entry* entry = (Struct_14060ca70_entry*)arr[i];  // src: GUESS (medium)
        if (entry) {
            FreeBlockAndNull_Member08(&entry->version);
            BSFixedString_Release(entry);
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)entry, 0x28);
        }
    }
    if (array->data) {
        BSTArrayHeapAllocator_Deallocate(array);
        array->size = 0;
    }
}
