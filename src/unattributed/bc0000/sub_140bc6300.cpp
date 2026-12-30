// name: BShkbHkxDB::ReleaseRefCountedNestedArray  // src: GUESS (confidence: low) (refcount decrement, last-ref teardown of nested 0x20-stride arrays, frees 0x20 holder; called from P)
// sub_140bc6300: release one ref on the refcounted holder *a1; on the last ref tear down its nested
// array-of-arrays (0x20-byte elements, each holding another 0x20-stride array) and free the holder (size 0x20).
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
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

#define STEP(x) try { x; } catch (...) { throw; }

extern "C" void sub_140bc6300(Struct_140bc6300_holder* holder /* src: GUESS (high) */) {
    char* obj = (char*)holder->sharedData;  // src: GUESS (medium)
    if (obj && _InterlockedExchangeAdd((volatile long*)obj, -1) == 1) {
        Struct_140bc6300_arr* arr = (Struct_140bc6300_arr*)((Struct_140bc6300_obj_2*)obj)->entries;  // src: GUESS (medium)
        unsigned* count = (unsigned*)&((Struct_140bc6300_obj_2*)obj)->count[0];  // src: GUESS (medium)
        if (arr) {
            if (*count) {
                char* elem = (char*)&arr->firstElement;  // src: GUESS (medium)
                unsigned long long remaining = *count;  // src: GUESS (medium)
                do {
                    unsigned* innerCount = (unsigned*)(elem + 0x10);  // src: GUESS (medium)
                    if (*(void**)elem) {
                        if (*innerCount) {
                            char* inner = *(char**)elem + 0x8;  // src: GUESS (medium)
                            unsigned long long innerRemaining = *innerCount;  // src: GUESS (medium)
                            do {
                                if (*(void**)inner) {
                                    STEP(BSTArrayHeapAllocator_Deallocate(inner));
                                    ((Struct_140bc6300_inner*)inner)->count = 0;
                                }
                                STEP(BSTArrayBase_dtor_e0ca0((char*)&((Struct_140bc6300_inner*)inner)->count));
                                STEP(BSTArrayHeapAllocator_dtor(inner));
                                inner += 0x20;
                                --innerRemaining;
                            } while (innerRemaining);
                        }
                        STEP(BSTArrayHeapAllocator_Deallocate(elem));
                        *innerCount = 0;
                    }
                    STEP(BSTArrayBase_dtor_e0ca0(innerCount));
                    STEP(BSTArrayHeapAllocator_dtor(elem));
                    elem += 0x20;
                    --remaining;
                } while (remaining);
            }
            STEP(BSTArrayHeapAllocator_Deallocate((char*)&((Struct_140bc6300_obj_2*)obj)->entries));
            *count = 0;
        }
        STEP(BSTArrayBase_dtor_e0ca0((char*)&((Struct_140bc6300_obj_2*)obj)->count[0]));
        STEP(BSTArrayHeapAllocator_dtor((char*)&((Struct_140bc6300_obj_2*)obj)->entries));
        STEP(operator_delete_sized(obj, 0x20));
    }
}
