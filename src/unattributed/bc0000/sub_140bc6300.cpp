// name: BShkbHkxDB::ReleaseRefCountedNestedArray  // src: GUESS (confidence: low) (refcount decrement, last-ref teardown of nested 0x20-stride arrays, frees 0x20 holder; called from P)
// sub_140bc6300: release one ref on the refcounted holder *a1; on the last ref tear down its nested
// array-of-arrays (0x20-byte elements, each holding another 0x20-stride array) and free the holder (size 0x20).
#include "bst_item_array.h"
#include <intrin.h>

namespace {
// Struct_140bc6300_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6300_arr {
    unsigned char _pad_0[0x8];
    unsigned char firstElement[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bc6300_arr) == 0x10, "Struct_140bc6300_arr layout");
}

namespace {
// Struct_140bc6300_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc6300_obj_2 {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc6300_obj_2) == 0x20, "Struct_140bc6300_obj_2 layout");
}

namespace {
// Struct_140bc6300_inner: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140bc6300_inner {
    unsigned char _pad_0[0x10];
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_140bc6300_inner) == 0x20, "Struct_140bc6300_inner layout");
}

namespace { struct Struct_140bc6300_obj; }

namespace {
// Struct_140bc6300_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6300_holder {
    Struct_140bc6300_obj* sharedData;        // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc6300_holder) == 0x8, "Struct_140bc6300_holder layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long size) throw(...);  // 1415a743c


namespace {
// An array without items that need a destructor, behind a key of 8 bytes.
struct KeyAndArray {
    void* key;
    struct Items : bst_item_array::HeapAllocator {
        bst_item_array::ArrayBase base;
        __forceinline ~Items() noexcept(false) {
            if (data) {
                Deallocate();
                base.size = 0;
            }
        }
    } items;
    __forceinline ~KeyAndArray() noexcept(false) {}
};
struct KeyAndArrays {
    void* key;
    bst_item_array::Array<KeyAndArray> entries;
    __forceinline ~KeyAndArrays() noexcept(false) {}
};
struct SharedArrays {
    volatile long refCount;
    bst_item_array::Array<KeyAndArrays> entries;
    __forceinline ~SharedArrays() noexcept(false) {}
};
static_assert(sizeof(SharedArrays) == 0x20, "SharedArrays layout");
}
extern "C" void sub_140bc6300(Struct_140bc6300_holder* holder /* src: GUESS (high) */) noexcept {
    SharedArrays* shared = (SharedArrays*)holder->sharedData;
    if (shared && _InterlockedExchangeAdd(&shared->refCount, -1) == 1) {
        shared->~SharedArrays();
        operator_delete_sized(shared, sizeof(SharedArrays));
    }
}
