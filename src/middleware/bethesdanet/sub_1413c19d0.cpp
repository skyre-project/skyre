// name: bnet::Vector<Item>::Resize  // src: GUESS (confidence: medium) (shape of MSVC std::vector::resize with a 0xA8-byte element and a custom allocate function)
// sub_1413c19d0: resizes a vector of 0xA8-byte items to count: shrinks by destroying the tail, grows in place when the
// capacity allows, otherwise allocates a 1.5x larger block, constructs the new items, moves the old ones and swaps the block in.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// one element of the vector; only its size matters here; src: SHAPE (stride 0xA8)
struct Struct_1413c19d0_item {
    unsigned char _pad_0[0xA8];
};
static_assert(sizeof(Struct_1413c19d0_item) == 0xA8, "Struct_1413c19d0_item layout");

// std::vector-like three pointers; src: SHAPE
struct Struct_1413c19d0_vector {
    Struct_1413c19d0_item* first;       // 00  // src: GUESS (confidence: high) (begin)
    Struct_1413c19d0_item* last;        // 08  // src: GUESS (confidence: high) (end of the used items)
    Struct_1413c19d0_item* end;         // 10  // src: GUESS (confidence: high) (end of the capacity)
};
static_assert(sizeof(Struct_1413c19d0_vector) == 0x18, "Struct_1413c19d0_vector layout");
static_assert(offsetof(Struct_1413c19d0_vector, last) == 0x8, "last");
static_assert(offsetof(Struct_1413c19d0_vector, end) == 0x10, "end");
}

extern "C" void* bnet_Account_ExternalAccount_ExternalAccount_Move(Struct_1413c19d0_item* dst, Struct_1413c19d0_item* src);  // 1413c1f20: move constructor
extern "C" void std_vector_dtor_c23e0(Struct_1413c19d0_item* item);  // 1413c23e0: destructor
extern "C" Struct_1413c19d0_item* bnet_Vector_0xA8_ConstructRange(void** alloc, Struct_1413c19d0_item* where, size_t count);  // 1413c2660: value-construct count items
extern "C" void std_vector_Change_array_c3320(Struct_1413c19d0_vector* self, Struct_1413c19d0_item* items, size_t size, size_t capacity);  // 1413c3320
extern "C" __declspec(noreturn) void std_vector_Xlen_c34e0();  // length error

extern "C" void* (*DAT_143356368)(size_t size);  // allocate

extern "C" void sub_1413c19d0(Struct_1413c19d0_vector* vec /* src: GUESS (high) */, size_t count /* src: GUESS (high) */,
                              void* alloc /* src: GUESS (medium) */) {
    const size_t kMaxSize = 0x186186186186186ull;  // src: GUESS (confidence: high) (max_size for 0xA8-byte items)

    Struct_1413c19d0_item* first = vec->first;
    Struct_1413c19d0_item* last = vec->last;
    const size_t size = (size_t)(last - first);
    const size_t capacity = (size_t)(vec->end - first);

    if (count > capacity) {
        if (count > kMaxSize)
            std_vector_Xlen_c34e0();
        const size_t half = capacity >> 1;
        size_t newCapacity;
        if (capacity > kMaxSize - half) {
            newCapacity = count;
        } else {
            newCapacity = half + capacity;
            if (newCapacity < count)
                newCapacity = count;
        }
        Struct_1413c19d0_item* items = (Struct_1413c19d0_item*)g_bnet_ModDetails_dtor_pItem(newCapacity * sizeof(Struct_1413c19d0_item));
        bnet_Vector_0xA8_ConstructRange(&alloc, items + size, count - size);
        Struct_1413c19d0_item* oldLast = vec->last;
        Struct_1413c19d0_item* dst = items;
        for (Struct_1413c19d0_item* src = vec->first; src != oldLast; ++src, ++dst)
            bnet_Account_ExternalAccount_ExternalAccount_Move(dst, src);
        std_vector_Change_array_c3320(vec, items, count, newCapacity);
        return;
    }

    if (count > size) {
        vec->last = bnet_Vector_0xA8_ConstructRange(&alloc, last, count - size);
        return;
    }

    if (count == size)
        return;

    Struct_1413c19d0_item* newLast = first + count;
    for (Struct_1413c19d0_item* item = newLast; item != last; ++item) {
        if (item)
            std_vector_dtor_c23e0(item);
    }
    vec->last = newLast;
}
