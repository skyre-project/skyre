// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator; 0x5768-byte items)
// Destroys the old items, frees the vector's old storage and makes it use the new one.
#include "bnet_support.h"

namespace {

struct Item {
    char service[0x5750];               // 0000
    bnet::Vector<char> unk5750;         // 5750
};
static_assert(sizeof(Item) == 0x5768, "item size");

}  // namespace

extern "C" void std_vector_dtor_4fe40(void* vector);  // 14134fe40: ~vector of the last member
extern "C" void bnet_Mods_ContentBase_dtor(void* service);  // 14126eab0: destructor of the rest

extern "C" void sub_1414025c0(bnet::Vector<Item>* vector, Item* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(vector, items, size, capacity, [](Item* item) {
        std_vector_dtor_4fe40(&item->unk5750);
        bnet_Mods_ContentBase_dtor(item->service);
    });
}
