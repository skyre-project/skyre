// name: BSPlatform::BSContentDetails::ClearRecords150  // src: GUESS (confidence: medium) (if the array at this+0x150 is non-null, destroy its count (this+0x160) 0x40-byte elements, release the holder, and zero its count)
// sub_1412762e0: if the array at this+0x150 is non-null, destroy its count (this+0x160) 0x40-byte elements, release the holder, and zero its count.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_1412762e0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412762e0_holder {
    unsigned char _pad_0[0x10];
    unsigned int entryCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412762e0_holder) == 0x14, "Struct_1412762e0_holder layout");
}

namespace {
// Struct_1412762e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412762e0_self {
    unsigned char _pad_0[0x150];
    unsigned char contentEntries[0x10];         // 150  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int entryCount;                // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412762e0_self) == 0x164, "Struct_1412762e0_self layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" void sub_1412762e0(Struct_1412762e0_self* self) {
    Struct_1412762e0_holder* holder = (Struct_1412762e0_holder*)&self->contentEntries;
    char* arr = (char*)*(void**)holder;
    if (arr) {
        size_t n = self->entryCount;
        if (n) {
            do {
                FreeBlockAndNull((void**)(arr + 0x30));
                BSPlatform_ContentId_dtor(arr);
                arr += 0x40;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate((void**)holder);
        holder->entryCount = 0;
    }
}
