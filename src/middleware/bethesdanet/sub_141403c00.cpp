// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves 0x5768-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_mods.h"
#include "bnet_b_vector.h"

using bnet::Mods::ListContent;

extern "C" void std_Uninitialized_move_0x5768(ListContent* first, ListContent* last, ListContent* to, bnet::Vector<ListContent>* self);  // 1413f8c80: moves items into raw memory
extern "C" void sub_1414047d0(bnet::Vector<ListContent>* self, ListContent* block, size_t capacity);  // deallocate
extern "C" void std_vector_Change_array_025c0(bnet::Vector<ListContent>* self, ListContent* block, size_t size, size_t capacity);  // 1414025c0: _Change_array

extern "C" void sub_141403c00(bnet::Vector<ListContent>* self, size_t capacity) {
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_0x5768, sub_1414047d0, std_vector_Change_array_025c0);
}
