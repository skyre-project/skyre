// name: BSTArray::RemoveElements_1405ff740  // src: GUESS (confidence: medium) (if count==a3 clear count (when base set) and return count; else shift-remove a3 elems via ArrayBase::MoveElements and count-=a3)
#include "bst_array_remove.h"

extern "C" void sub_1405ff740(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
