// name: BSTSmallArray::RemoveAt  // src: GUESS (confidence: medium) (takes an index and forwards it with 0x18 element size to a generic removal helper, returns bool)
// sub_140bda260: removes an element at index from a BSTSmallArray<T, 1> of 24-byte elements
#include <stdint.h>

namespace {
// Struct_140bda260_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda260_array {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned int count;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140bda260_array) == 0x28, "Struct_140bda260_array layout");
}

extern "C" char vtbl_1418de258[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct SmallAllocFunctor {
    void* vftbl;
    void* alloc;
    __forceinline SmallAllocFunctor(void* a) : vftbl(vtbl_1418de258), alloc(a) {}
    __forceinline ~SmallAllocFunctor() {}
};
}

extern "C" bool sub_140bda260(Struct_140bda260_array* array /* src: GUESS (medium) BSTSmallArray at this pointer */, unsigned int index /* src: GUESS (medium) element index to remove */) {
    SmallAllocFunctor fn(((char*)array));  // src: GUESS (medium) allocator wrapper over the array's allocator
    int cap_raw = array->capacity;  // src: GUESS (medium) high bit flags heap vs inline storage
    unsigned int cap = (unsigned int)cap_raw & 0x7FFFFFFFu;  // src: GUESS (medium) capacity with flag bit masked off
    char* data = (cap_raw < 0) ? (char*)&array->entries : (char*)array->entries;  // src: GUESS (medium) inline or heap buffer
    return BSTArrayBase_InsertUninitialized(&array->count, &fn.vftbl, data, cap, index, 0x18);
}
