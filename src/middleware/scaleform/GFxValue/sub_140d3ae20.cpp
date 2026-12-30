// name: GFxDisplayList::GetLargestDepthInUse  // src: SCALEFORM_SDK (declared in GFxDlist.h; the depth of the last entry, or -1 when empty)
// sub_140d3ae20: returns the +0x24 field of the last pointer in the array, or -1 if empty.
#include <stdint.h>
#include "types/GFxDisplayList.h"

namespace {
// Struct_140d3ae20_count: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3ae20_count {
    unsigned char _pad_0[0x24];
    unsigned int depth;  // 24  src: GUESS (medium)
};
}


extern "C" uint32_t sub_140d3ae20(GFxDisplayList* displayList /* src: GUESS (high) */) {
    uint64_t count = displayList->DisplayObjectArray_Size;
    if (count) {
        char** data = (char**)displayList->DisplayObjectArray;
        return *(uint32_t*)&((Struct_140d3ae20_count*)(data[count - 1]))->depth;
    }
    return 0xFFFFFFFF;
}
