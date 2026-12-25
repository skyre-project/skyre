// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x38-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_b_vector.h"

struct Item {
    char first[0x18];                   // 00
    char second[0x20];                  // 18
};
static_assert(sizeof(Item) == 0x38, "Item size");

extern "C" void std_Uninitialized_move_f8bd0(Item* first, Item* last, Item* to, bnet::Vector<Item>* self);  // 1413f8bd0: moves items into raw memory
extern "C" void sub_141404730(bnet::Vector<Item>* self, Item* block, size_t capacity);  // deallocate
extern "C" void std_vector_dtor_6e6c0(void* part);  // 14126e6c0: destroys either part

extern "C" void sub_141403800(bnet::Vector<Item>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<Item>* vector, Item* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, [](Item* item) {
            std_vector_dtor_6e6c0(item->second);
            std_vector_dtor_6e6c0(item->first);
        });
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_f8bd0, sub_141404730, changeArray);
}
