// name: std::vector::_Change_array  // src: GUESS (confidence: high) (destroys the old items and frees their block, then takes over the new one)
// Moves a vector of items of 0x1F8 bytes to a block that is already filled.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::LocalizedText;

extern "C" void std_vector_dtor_53380(LocalizedText* item);  // 141453380: the item's destructor

extern "C" void sub_141455750(bnet::Vector<LocalizedText>* self, LocalizedText* items, size_t size, size_t capacity) {
    bnet::ReplaceStorage(self, items, size, capacity, std_vector_dtor_53380);
}
