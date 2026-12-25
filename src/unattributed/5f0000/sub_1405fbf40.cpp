// name: DestroyRecordArray  // src: GUESS (confidence: low) (destroys each 0x38-byte record's two sub-objects, frees the buffer, zeroes count at +0x10, then tail)
// sub_1405fbf40: clear a 0x38-byte record array (destroy two sub-objects each), reset count, tail-call sub_140ce0f30.
#include "types/_nested.h"

namespace {
// Struct_1405fbf40_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fbf40_data {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fbf40_data) == 0x20, "Struct_1405fbf40_data layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct ArrGuard {
    void** p;
    ~ArrGuard() { BSTArrayBase_dtor_e0ca0(p); }
};
}

extern "C" long long sub_1405fbf40(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    {
        ArrGuard g{(void**)&arr->size};
        unsigned int* count = &arr->size;  // src: GUESS (medium) count at +0x10
        if (arr->data) {
            if (*count) {
                char* entry = (char*)((Struct_1405fbf40_data*)arr->data)->unk18;  // src: GUESS (medium) first 0x38-byte record
                size_t remaining = *count;  // src: GUESS (high) loop counter from count
                do {
                    FreeBlockAndNull(entry + 0x10);
                    FreeBlockAndNull(entry);
                    entry += 0x38;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arr);
            *count = 0;
        }
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(arr);
}
