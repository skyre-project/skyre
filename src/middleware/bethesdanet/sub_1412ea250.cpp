// name: std::_Destroy_range  // src: GUESS (confidence: high) (destroys a range of owned pointers)
// Destroys the pointers [first, last) and what they own.
#include "bnet_support.h"

extern "C" void sub_1412ea250(void* allocator, bnet::OwnedPointer* first, bnet::OwnedPointer* last) {
    bnet::DestroyItems(first, last, [](bnet::OwnedPointer* item) noexcept { item->Reset(); });
}
