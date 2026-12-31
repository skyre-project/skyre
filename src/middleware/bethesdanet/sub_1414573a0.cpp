// name: FixedVector::push_back  // src: GUESS (confidence: high) (its messages name the class FixedVector; the item goes into the buffer or, when that is full, to the heap with all others)
// Adds (moves) an item to a list that keeps three of them inside itself. When they no longer fit, all of them move to the heap.
#include "bnet_catalog.h"
#include "bnet_b_small_vector_emplace.h"

using bnet::Catalog::LocalizedText;

using Items = bnet::SmallVector<LocalizedText, 3>;

extern "C" __declspec(noreturn) void std_vector_Xlen_56500();  // _Xlength
extern "C" void std_vector_Reallocate_55f70(bnet::Vector<LocalizedText>* self, size_t capacity);  // 141455f70: _Reallocate
extern "C" LocalizedText* std_vector_0x1F8_Emplace_reallocate(bnet::Vector<LocalizedText>* self, LocalizedText* place, LocalizedText* item);  // 141451a50: _Emplace_reallocate
extern "C" void std_vector_push_back_575e0(bnet::Vector<LocalizedText>* self, LocalizedText* item);  // 1414575e0: the same on the heap
extern "C" void* FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, bnet::FixedString<40>* other);  // 14130c6e0: move constructor
extern "C" void FixedString_FixedString_Move_524f0(void* self, void* other);  // 1414524f0: the same for the rest of an item
extern "C" void std_vector_dtor_53380(LocalizedText* self);  // 141453380: destructor

static void MoveConstruct(LocalizedText* self, LocalizedText* other) {
    FixedString_FixedString_Move_0c6e0(&self->name, &other->name);
    FixedString_FixedString_Move_524f0(&self->text, &other->text);
}

extern "C" void sub_1414573a0(Items* self, LocalizedText* item) {
    auto construct = [item](LocalizedText* added) { MoveConstruct(added, item); };
    auto moveToHeap = [self](size_t capacity) {
        bnet::MoveItemsToHeap(self, capacity, {std_vector_Xlen_56500, std_vector_Reallocate_55f70, MoveConstruct, std_vector_0x1F8_Emplace_reallocate});
        for (size_t i = 0; i < self->size; ++i)
            std_vector_dtor_53380(&self->inlineItems[i]);
    };
    bnet::EmplaceBack(self, construct, moveToHeap, [item](bnet::Vector<LocalizedText>* vector) { std_vector_push_back_575e0(vector, item); });
}
