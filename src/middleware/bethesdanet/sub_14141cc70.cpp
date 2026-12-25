// name: bnet::Vector<Item>::_Emplace_reallocate  // src: GUESS (confidence: high) (MSVC std::vector growth path: 1.5x capacity, inserts one 0x20-byte item at pos, moves the rest, swaps blocks)
// sub_14141cc70: grows a vector of plain 0x20-byte items into a new block, puts the given item at pos, copies the old
// items around it and hands the new block to the vector; returns the inserted item.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// one element of the vector, copied as four qwords; src: SHAPE (unk<offset>)
struct Struct_14141cc70_item {
    std::uint64_t unk00;                // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
    std::uint64_t unk18;                // 18
};
static_assert(sizeof(Struct_14141cc70_item) == 0x20, "Struct_14141cc70_item layout");

// std::vector layout: first/last/end; src: SHAPE
struct Struct_14141cc70_vector {
    Struct_14141cc70_item* first;       // 00  // src: GUESS (confidence: high) (std::vector _Myfirst)
    Struct_14141cc70_item* last;        // 08  // src: GUESS (confidence: high) (std::vector _Mylast)
    Struct_14141cc70_item* end;         // 10  // src: GUESS (confidence: high) (std::vector _Myend)
};
static_assert(sizeof(Struct_14141cc70_vector) == 0x18, "Struct_14141cc70_vector layout");
static_assert(offsetof(Struct_14141cc70_vector, end) == 0x10, "Struct_14141cc70_vector end");
}

extern "C" void std_vector_Change_array_20a40(Struct_14141cc70_vector* self, Struct_14141cc70_item* block, size_t size, size_t capacity);  // 141420a40
extern "C" __declspec(noreturn) void std_vector_Xlen_20ba0(void);
extern "C" void* (*DAT_143356368)(size_t bytes);  // allocator function pointer

namespace {
static __forceinline void CopyItem(Struct_14141cc70_item* dst, const Struct_14141cc70_item* src) {
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    dst->unk18 = src->unk18;
}

static __forceinline void CopyRange(Struct_14141cc70_item* dst, const Struct_14141cc70_item* src, const Struct_14141cc70_item* srcEnd) {
    for (; src != srcEnd; ++src, ++dst)
        CopyItem(dst, src);
}
}

extern "C" Struct_14141cc70_item* sub_14141cc70(Struct_14141cc70_vector* self /* src: GUESS (high) */,
                                                Struct_14141cc70_item* pos /* src: GUESS (high) */,
                                                const Struct_14141cc70_item* value /* src: GUESS (high) */) {
    const size_t maxSize = 0x7FFFFFFFFFFFFFFull;
    Struct_14141cc70_item* first = self->first;
    const size_t index = static_cast<size_t>(pos - first);
    const size_t oldSize = static_cast<size_t>(self->last - first);
    if (oldSize == maxSize)
        std_vector_Xlen_20ba0();

    const size_t newSize = oldSize + 1;
    const size_t oldCapacity = static_cast<size_t>(self->end - first);
    size_t newCapacity;
    if (oldCapacity > maxSize - oldCapacity / 2) {
        newCapacity = newSize;
    } else {
        newCapacity = oldCapacity + oldCapacity / 2;
        if (newCapacity < newSize)
            newCapacity = newSize;
    }

    Struct_14141cc70_item* block = static_cast<Struct_14141cc70_item*>(g_bnet_ModDetails_dtor_pItem(newCapacity * sizeof(Struct_14141cc70_item)));
    CopyItem(block + index, value);

    Struct_14141cc70_item* last = self->last;
    first = self->first;
    if (pos == last) {
        CopyRange(block, first, last);
    } else {
        if (first != pos) {
            CopyRange(block, first, pos);
            last = self->last;
        }
        CopyRange(block + index + 1, pos, last);
    }

    std_vector_Change_array_20a40(self, block, newSize, newCapacity);
    return self->first + index;
}
