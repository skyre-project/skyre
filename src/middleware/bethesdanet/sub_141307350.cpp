// name: std::_Uninitialized_move  // src: GUESS (confidence: high) (moves a range of owned pointers to new memory)
// Moves the pointers [first, last) to new memory at `to` and returns the end of the moved ones. The call at the end is left over
// from the guard that destroys what was moved when a constructor throws: its range is empty.
#include "bnet_containers.h"

using bnet::OwnedPointer;
extern "C" void std_Destroy_range_02db0(OwnedPointer* first, OwnedPointer* last, void* allocator);  // 141302db0: destroys a range

extern "C" OwnedPointer* sub_141307350(void* allocator, OwnedPointer* first, OwnedPointer* last, OwnedPointer* to) {
    for (; first != last; ++first, ++to) {
        *to = *first;
        first->object = nullptr;
        first->deleter = nullptr;
    }
    std_Destroy_range_02db0(to, to, allocator);
    return to;
}
