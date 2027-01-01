// name: ListenerSet::RemoveRange  // src: GUESS (confidence: medium) (clamps removeCount, memmoves tail over removed span with elemSize 8, decrements count at self+0x10; )
#include "bst_array_remove.h"

extern "C" void sub_140772860(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRangeFromEnd<8>(array, first, count);
}
