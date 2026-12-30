// name: GetEntryFromEnd  // src: GUESS (confidence: medium) (returns array[count - offsetFromEnd - 1] from the 0x188 pointer array, 0 when index is out of range)
// sub_140d27e60: reverse-index lookup into array at +0x188 with count at +0x190
#include "types/Struct_140d0c870.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" int64_t sub_140d27e60(Struct_140d0c870* container /* src: GUESS (medium) */, int offsetFromEnd /* src: GUESS (medium) */) {
    s64 idx = (int64_t)container->unk190 - offsetFromEnd;
    if (idx)
        return *(int64_t*)((int64_t)container->localFrames + 8 * idx - 8);
    return 0;
}
