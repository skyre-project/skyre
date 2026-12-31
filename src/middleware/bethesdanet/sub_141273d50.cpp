// name: std::vector::~vector  // src: GUESS (confidence: high) (the items are records of two vectors)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Inner = bnet::Vector<char>;
struct Item {
    Inner first;                        // 00
    Inner second;                       // 18
    void* unk30;                        // 30
};
static_assert(sizeof(Item) == 0x38, "Item layout");
extern "C" void std_vector_dtor_73c80(Inner* self) throw(...);  // 141273c80: destructor

extern "C" void sub_141273d50(bnet::Vector<Item>* self) noexcept {
    bnet::DestroyVector(self, [](Item* item) {
        std_vector_dtor_73c80(&item->second);
        std_vector_dtor_73c80(&item->first);
    });
}
