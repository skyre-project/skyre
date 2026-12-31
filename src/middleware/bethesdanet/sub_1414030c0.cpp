// name: std::vector::_Reallocate  // src: GUESS (confidence: high) (moves the 0x108-byte items to a block of the given capacity; the handler frees the new block)
// Moves the items of a vector to a block of `capacity` items.
#include "bnet_mods.h"
#include "bnet_b_vector.h"

using bnet::Mods::BinaryReleaseInfo;

extern "C" void std_Uninitialized_move_f8280(BinaryReleaseInfo* first, BinaryReleaseInfo* last, BinaryReleaseInfo* to, bnet::Vector<BinaryReleaseInfo>* self);  // 1413f8280: moves items into raw memory
extern "C" void sub_141404610(bnet::Vector<BinaryReleaseInfo>* self, BinaryReleaseInfo* block, size_t capacity);  // deallocate
extern "C" void BinaryReleaseInfo_dtor(BinaryReleaseInfo* item);  // 14126e8c0: destroys an item

extern "C" void sub_1414030c0(bnet::Vector<BinaryReleaseInfo>* self, size_t capacity) {
    auto changeArray = [](bnet::Vector<BinaryReleaseInfo>* vector, BinaryReleaseInfo* block, size_t size, size_t newCapacity) {
        bnet::ReplaceStorage(vector, block, size, newCapacity, BinaryReleaseInfo_dtor);
    };
    bnet::ReallocateWith(self, capacity, std_Uninitialized_move_f8280, sub_141404610, changeArray);
}
