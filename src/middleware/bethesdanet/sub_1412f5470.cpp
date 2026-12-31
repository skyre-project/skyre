// name: bnet::ItemVector::~ItemVector_1412f5470  // src: GUESS (confidence: medium) (Destroys an object whose only member with a destructor is a vector of plain items)
// Destroys an object whose only member with a destructor is a vector of plain items.
#include "bnet_containers.h"

struct OwnerOfVector {
    char unk00[0x10];                   // 00
    bnet::Vector<char> items;           // 10
};

extern "C" void sub_1412f5470(OwnerOfVector* self) noexcept {
    self->items.FreeBlock();
}
