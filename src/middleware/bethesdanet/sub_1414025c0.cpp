// name: std::vector::_Change_array  // src: GUESS (confidence: high) (the runtime's step that swaps a vector's storage, here with bnet's allocator; 0x5768-byte items)
// Destroys the old items, frees the vector's old storage and makes it use the new one.
#include "bnet_mods.h"
#include "bnet_support.h"

using bnet::Mods::ListContent;

extern "C" void std_vector_dtor_4fe40(void* vector);  // 14134fe40: ~vector of the last member
extern "C" void bnet_Mods_ContentBase_dtor(void* service);  // 14126eab0: destructor of the rest

extern "C" void sub_1414025c0(bnet::Vector<ListContent>* vector, ListContent* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(vector, items, size, capacity, [](ListContent* item) {
        std_vector_dtor_4fe40(&item->download);
        bnet_Mods_ContentBase_dtor(&item->contentId);
    });
}
