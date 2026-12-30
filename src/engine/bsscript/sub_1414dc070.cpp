// name: BSScrapArray::ClearAndDeleteElements  // src: GUESS (confidence: medium) (deletes each element pointer, then optionally frees buffer and zeroes count at +0x18)
// sub_1414dc070: destroy 0x40-byte entries in array and optionally release buffer
#include <stdint.h>

namespace {
// Struct_1414dc070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dc070_self {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414dc070_self) == 0x20, "Struct_1414dc070_self layout");
}

#include "types/_nested.h"
struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct SubTail {
    int count;
    __forceinline ~SubTail() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct SubArr {
    void* v0;
    void* data;
    void* v2;
    SubTail tail;
    __forceinline ~SubArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            tail.count = 0;
        }
    }
};

struct Item {
    void* v0;
    char* s1;
    char* s2;
    char* s3;
    SubArr arr;

    __forceinline ~Item() {
        BSFixedString_Release(&s3);
        BSFixedString_Release(&s2);
        BSFixedString_Release(&s1);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};
}

extern "C" void sub_1414dc070(Struct_1414dc070_self* self /* src: GUESS (high) */, bool releaseBuffer /* src: GUESS (medium) */) {
    uint32_t count = self->count;  // src: GUESS (medium)
    Item** begin = (Item**)self->items;  // src: GUESS (medium)
    if (count) {
        Item** end = begin + count;  // src: GUESS (medium)
        for (Item** it = begin; it != end; ++it) {  // src: GUESS (high)
            delete *it;
        }
        // Reload the element pointer: the loop above may have changed it.
        begin = (Item**)self->items;
    }
    if (begin) {
        if (releaseBuffer) {
            BSScrapArrayAllocator_Deallocate(self);  // BSScrapArray::Clear: frees the buffer
        }
        self->count = 0;
    }
}
