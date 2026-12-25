// name: FixedVector::push_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; the item goes into the buffer or, when that is full, to the heap with all others)
// Adds (moves) an item to a list that keeps eight of them inside itself. When they no longer fit, all of them move to the heap.
#include "bnet_b_small_vector_emplace.h"

struct Text {  // a fixed string with something behind it
    char bytes[0x60];
};
struct Item {
    Text unk00;                         // 00
    Text unk60;                         // 60
};
static_assert(sizeof(Item) == 0xC0, "Item size");
using Items = bnet::SmallVector<Item, 8>;

extern "C" __declspec(noreturn) void std_vector_Xlen_6e0d0();  // _Xlength
extern "C" void std_vector_Reallocate_6dfd0(bnet::Vector<Item>* self, size_t capacity);  // 14146dfd0: _Reallocate
extern "C" Item* VectorElem_ReallocateAndInsert(bnet::Vector<Item>* self, Item* place, Item* item);  // 14145fc60: _Emplace_reallocate
extern "C" void std_vector_bnet_SocketPeer_push_back(bnet::Vector<Item>* self, Item* item);  // 14146e490: the same on the heap
extern "C" Text* FixedString_60_FixedString_Move(Text* self, Text* other);  // 1414603d0: move constructor
extern "C" void bnet_SocketPeer_dtor(Item* self);  // 1414619c0: destructor

static void MoveConstruct(Item* self, Item* other) {
    FixedString_60_FixedString_Move(&self->unk00, &other->unk00);
    FixedString_60_FixedString_Move(&self->unk60, &other->unk60);
}

extern "C" void sub_14146e250(Items* self, Item* item) {
    auto construct = [item](Item* added) { MoveConstruct(added, item); };
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_6e0d0, std_vector_Reallocate_6dfd0, MoveConstruct, VectorElem_ReallocateAndInsert});
        for (size_t i = 0; i < self->size; ++i)
            bnet_SocketPeer_dtor(&self->inlineItems[i]);
    };
    bnet::EmplaceBack(self, construct, moveToHeap, [item](bnet::Vector<Item>* vector) { std_vector_bnet_SocketPeer_push_back(vector, item); });
}
