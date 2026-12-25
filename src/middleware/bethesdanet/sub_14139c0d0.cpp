// name: FixedVector::push_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; the item goes into the buffer or, when that is full, to the heap with all others)
// Adds a copy of an item to a list that keeps eight of them inside itself. When they no longer fit, all of them move to the heap.
#include "bnet_b_small_vector_emplace.h"

struct Part {
    char bytes[0x30];
};
struct Item {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned int pad04;                 // 04
    Part unk08;                         // 08
    Part unk38;                         // 38
};
static_assert(sizeof(Item) == 0x68, "Item size");
static_assert(offsetof(Item, unk38) == 0x38, "Item layout");
using Items = bnet::SmallVector<Item, 8>;

extern "C" __declspec(noreturn) void std_vector_Xlen_9b850();  // _Xlength
extern "C" void std_vector_Reallocate_9b460(bnet::Vector<Item>* self, size_t capacity);  // 14139b460: _Reallocate
extern "C" Item* std_vector_bnet_NotificationRecord_Emplace_reallocate(bnet::Vector<Item>* self, Item* place, Item* item);  // 14138e080: _Emplace_reallocate
extern "C" void std_vector_bnet_NotificationRecord_push_back(bnet::Vector<Item>* self, const Item* item);  // 14139caa0: the same on the heap
extern "C" Part* FixedStringW_FixedStringW_Move_90360(Part* self, const Part* other);  // 141390360: copy constructor
extern "C" void bnet_Buffer_Close_90cc0(Part* self);  // 141390cc0: destructor

static __forceinline void CopyConstruct(Item* self, const Item* other) {
    self->unk00 = other->unk00;
    self->unk02 = other->unk02;
    FixedStringW_FixedStringW_Move_90360(&self->unk08, &other->unk08);
    FixedStringW_FixedStringW_Move_90360(&self->unk38, &other->unk38);
}

// The parts have no move constructor.
static void MoveConstruct(Item* self, Item* other) { CopyConstruct(self, other); }

static __forceinline void Destroy(Item* item) {
    bnet_Buffer_Close_90cc0(&item->unk38);
    bnet_Buffer_Close_90cc0(&item->unk08);
}

extern "C" void sub_14139c0d0(Items* self, const Item* item) {
    auto construct = [item](Item* added) { CopyConstruct(added, item); };
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_9b850, std_vector_Reallocate_9b460, MoveConstruct, std_vector_bnet_NotificationRecord_Emplace_reallocate});
        for (size_t i = 0; i < self->size; ++i)
            Destroy(&self->inlineItems[i]);
    };
    bnet::EmplaceBack(self, construct, moveToHeap, [item](bnet::Vector<Item>* vector) { std_vector_bnet_NotificationRecord_push_back(vector, item); });
}
