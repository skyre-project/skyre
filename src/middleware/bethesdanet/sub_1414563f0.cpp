// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items with the function for a range, frees the block and leaves the vector empty)
// Destroys a vector and its items.
#include "bnet_containers.h"

extern "C" void std_Destroy_range_50490(void* first, void* last, bnet::Vector<char>* self);  // 141450490: destroys the items of a range

extern "C" void sub_1414563f0(bnet::Vector<char>* self) {
    if (!self->first)
        return;
    std_Destroy_range_50490(self->first, self->last, self);
    self->FreeBlock();
}
