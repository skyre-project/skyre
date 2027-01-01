// name: Array_RemoveRange  // src: GUESS (confidence: medium) (removes removeCount elements at index, shifts the tail via sub_140ce0980 with elemSize 4, decrements)
#include "bst_array_remove.h"

extern "C" void sub_1404680d0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<4>(array, first, count);
}
