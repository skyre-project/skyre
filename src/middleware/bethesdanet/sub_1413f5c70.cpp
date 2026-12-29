// name: std::vector::_Emplace_reallocate<>  // src: GUESS (confidence: medium) (MSVC 14's vector code: sub_1413eb270 puts a new, empty item into a full vector with it)
// sub_1413f5c70: puts a value-initialized item (0xE0 bytes: three empty texts, the rest zero) into a full vector at `place`, with
// a block half as large again (or as large as needed): the old items are moved before and after it, then destroyed with the old
// block (the vector's _Change_array, inlined here). Returns the new item's address.
#include <new>
#include "bnet_fixed_string.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

namespace {
// A text that starts empty; src: SHAPE
struct Struct_1413f5c70_text : bnet::FixedString<0x28> {
    __forceinline Struct_1413f5c70_text() {
        first = nullptr;
        last = nullptr;
        end = nullptr;
        bnet::ClearString(this);
    }
};

// Struct_1413f5c70_item: src: SHAPE
struct Struct_1413f5c70_item {
    Struct_1413f5c70_text unk00;        // 00  // src: GUESS (low)
    Struct_1413f5c70_text unk48;        // 48  // src: GUESS (low)
    Struct_1413f5c70_text unk90;        // 90  // src: GUESS (low)
    unsigned long long unkD8 = 0;       // D8  (zero from the value-initialization)
};
static_assert(offsetof(Struct_1413f5c70_item, unk48) == 0x48 && offsetof(Struct_1413f5c70_item, unk90) == 0x90 &&
                  sizeof(Struct_1413f5c70_item) == 0xE0,
              "Struct_1413f5c70_item layout");

using Items = bnet::Vector<Struct_1413f5c70_item>;
}  // namespace

extern "C" __declspec(noreturn) void std_vector_Xlen_042a0();  // throws std::length_error ("vector<T> too long")
extern "C" Struct_1413f5c70_item* std_Uninitialized_copy_f8b10(Struct_1413f5c70_item* first, Struct_1413f5c70_item* last, Struct_1413f5c70_item* to, Items* allocator);  // 1413f8b10: std::_Uninitialized_move
extern "C" void std_Destroy_range(Struct_1413f5c70_item* first, Struct_1413f5c70_item* last, Items* allocator);  // 1413f4550: std::_Destroy_range

extern "C" Struct_1413f5c70_item* sub_1413f5c70(Items* self /* src: GUESS (high) */, Struct_1413f5c70_item* place /* src: GUESS (high) */) {
    const size_t index = place - self->first;  // src: GUESS (high)
    const size_t oldSize = self->last - self->first;  // src: GUESS (high)
    if (oldSize == bnet::kMaxSize<Struct_1413f5c70_item>)
        std_vector_Xlen_042a0();
    const size_t size = oldSize + 1;  // src: GUESS (high)
    const size_t capacity = bnet::GrownCapacity<Struct_1413f5c70_item>(size, self->endOfBlock - self->first);  // src: GUESS (high)
    auto* block = (Struct_1413f5c70_item*)g_bnet_ModDetails_dtor_pItem(capacity * sizeof(Struct_1413f5c70_item));  // src: GUESS (high)
    Struct_1413f5c70_item* newItem = block + index;  // src: GUESS (high)
    ::new (static_cast<void*>(newItem)) Struct_1413f5c70_item();
    if (place == self->last) {
        std_Uninitialized_copy_f8b10(self->first, self->last, block, self);
    } else {
        std_Uninitialized_copy_f8b10(self->first, place, block, self);
        std_Uninitialized_copy_f8b10(place, self->last, newItem + 1, self);
    }
    if (self->first) {
        std_Destroy_range(self->first, self->last, self);
        bnet::Free(self->first);
    }
    self->first = block;
    self->last = block + size;
    self->endOfBlock = block + capacity;
    return self->first + index;
}
