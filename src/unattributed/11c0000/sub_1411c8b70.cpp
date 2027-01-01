// name: BSTArrayBase::EnsureCapacity  // src: GUESS (confidence: medium) (compares count+addCount against capacity at +0x10, grows via allocator vtable when exceeded)
#include "bst_array_reserve.h"

extern "C" void sub_1411c8b70(bst_array::ScrapArray<bst_array::Item<8>>* array, unsigned int count) noexcept {
    bst_array::ReserveMore(array, count);
}
