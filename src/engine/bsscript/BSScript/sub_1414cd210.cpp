// name: BSScript::CompactArray::EraseRange  // src: GUESS (confidence: low) (shifts tail elements over dstIdx via sub_140ce0980 then decrements count at +0x10; the exact class a)
#include "bst_array_remove.h"

extern "C" void sub_1414cd210(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
