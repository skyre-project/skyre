// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items, then frees the block through the client library's allocator)
// Destroys a vector and its items.
#include "bnet_catalog.h"
#include "bnet_vector.h"

using bnet::Catalog::LocalizedText;

extern "C" void std_vector_dtor_53380(LocalizedText* item);  // 141453380: ~LocalizedText

extern "C" void sub_141456370(bnet::Vector<LocalizedText>* self) {
    bnet::DestroyVector(self, std_vector_dtor_53380);
}
