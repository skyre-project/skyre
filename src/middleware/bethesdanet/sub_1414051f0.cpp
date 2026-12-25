// name: FixedVector::emplace_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; a new empty item in the buffer or, when that is full, on the heap)
// Adds an empty item to a list that keeps eight of them inside itself. When they no longer fit, all of them move to the heap.
#include <string.h>
#include "bnet_b_small_vector_emplace.h"

struct Item {
    bnet::SmallVector<char, 0x700> unk000;  // 000
    bool unk720;                            // 720
    char pad721[3];                         // 721
    int unk724[2];                          // 724
    int pad72C;                             // 72C
    void* unk730;                           // 730
    bnet::FixedString<64> unk738;           // 738
    void* unk798;                           // 798
    bnet::FixedString<64> unk7A0;           // 7A0
};
static_assert(sizeof(Item) == 0x800, "Item size");
using Items = bnet::SmallVector<Item, 8>;

extern "C" __declspec(noreturn) void std_vector_Xlen_74260();  // _Xlength
extern "C" void std_vector_Reallocate_03ca0(bnet::Vector<Item>* self, size_t capacity);  // 141403ca0: _Reallocate
extern "C" void bnet_FullObj_FullObj_Move(Item* self, Item* other);  // 1413f2d00: move constructor
extern "C" Item* std_vector_Emplace_reallocate_f7a50(bnet::Vector<Item>* self, Item* place, Item* item);  // 1413f7a50: _Emplace_reallocate with an item
extern "C" Item* std_vector_Emplace_reallocate_f67b0(bnet::Vector<Item>* self, Item* place);  // 1413f67b0: _Emplace_reallocate, an empty item
extern "C" void sub_1413f9470(bnet::Vector<Item>* allocator, Item* item);  // construct: an empty item
extern "C" void FixedVector_DestroyInline_fc7a0(Items* self);  // 1413fc7a0: destroys the items in the buffer

static __forceinline void MakeEmpty(bnet::FixedString<64>* text) {
    text->text[0] = 0;
    text->last = text->first;
}

static __forceinline void Construct(Item* item) {
    memset(&item->unk000.last, 0, sizeof(Item) - offsetof(bnet::Vector<char>, last));
    item->unk000.first = nullptr;
    MakeEmpty(&item->unk738);
    MakeEmpty(&item->unk7A0);
}

extern "C" Item* sub_1414051f0(Items* self) {
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_74260, std_vector_Reallocate_03ca0, bnet_FullObj_FullObj_Move, std_vector_Emplace_reallocate_f7a50});
        FixedVector_DestroyInline_fc7a0(self);
    };
    return bnet::EmplaceBack(self, Construct, moveToHeap, [](bnet::Vector<Item>* vector) {
        if (vector->endOfBlock == vector->last) {
            std_vector_Emplace_reallocate_f67b0(vector, vector->last);
        } else {
            sub_1413f9470(vector, vector->last);
            ++vector->last;
        }
    });
}
