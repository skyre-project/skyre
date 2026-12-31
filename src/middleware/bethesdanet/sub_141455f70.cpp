// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x1F8-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_catalog.h"
#include "bnet_b_vector.h"

using bnet::Catalog::LocalizedText;

extern "C" void std_Uninitialized_move_0x1F8(LocalizedText* first, LocalizedText* last, LocalizedText* to, bnet::Vector<LocalizedText>* self);  // 141452070: moves items into raw memory
extern "C" void sub_141456800(bnet::Vector<LocalizedText>* self, LocalizedText* block, size_t capacity);  // deallocate
extern "C" void std_vector_dtor_53380(LocalizedText* item);  // 141453380: destroys an item

extern "C" void sub_141455f70(bnet::Vector<LocalizedText>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<LocalizedText>* vector, LocalizedText* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, std_vector_dtor_53380);
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_0x1F8, sub_141456800, changeArray);
}
