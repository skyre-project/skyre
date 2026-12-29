// name: std::vector::~vector  // src: GUESS (confidence: high) (the items end with a vector of pairs; 0x5768 bytes)
// Destroys a vector and its items.
#include "bnet_vector.h"

using Values = bnet::Vector<char>;
struct Pair {
    Values first;                       // 00
    Values second;                      // 18
    void* unk30;                        // 30
};
static_assert(sizeof(Pair) == 0x38, "Pair layout");
struct Item {
    char unk0000[0x5750];               // 0000
    bnet::Vector<Pair> pairs;           // 5750
};
static_assert(offsetof(Item, pairs) == 0x5750 && sizeof(Item) == 0x5768, "Item layout");
extern "C" void std_vector_dtor_6e6c0(Values* self);  // 14126e6c0: destructor
extern "C" void bnet_Mods_ContentBase_dtor(Item* self);  // 14126eab0: destroys the first part of the item

extern "C" void sub_14135e680(bnet::Vector<Item>* self) {
    bnet::DestroyVector(self, [](Item* item) {
        bnet::DestroyVector(&item->pairs, [](Pair* pair) {
            std_vector_dtor_6e6c0(&pair->second);
            std_vector_dtor_6e6c0(&pair->first);
        });
        bnet_Mods_ContentBase_dtor(item);
    });
}
