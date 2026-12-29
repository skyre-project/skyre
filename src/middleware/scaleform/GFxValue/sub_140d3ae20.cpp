// name: GFxDisplayList::GetLargestDepthInUse  // src: SCALEFORM_SDK (declared in GFxDlist.h; the depth of the last entry, or -1 when empty)
// sub_140d3ae20: returns the +0x24 field of the last pointer in the array, or -1 if empty.
#include <stdint.h>

namespace {
// Struct_140d3ae20_count: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3ae20_count {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
};
}

namespace {
// Struct_140d3ae20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxDisplayList at the same offsets
struct Struct_140d3ae20_a1 {
    void* DisplayObjectArray;                        // 00
    unsigned long long DisplayObjectArray_Size;           // 08
};
static_assert(sizeof(Struct_140d3ae20_a1) == 0x10, "Struct_140d3ae20_a1 layout");
}

extern "C" uint32_t sub_140d3ae20(Struct_140d3ae20_a1* a1) {
    uint64_t count = a1->DisplayObjectArray_Size;
    if (count) {
        char** data = (char**)a1->DisplayObjectArray;
        return *(uint32_t*)&((Struct_140d3ae20_count*)(data[count - 1]))->unk24;
    }
    return 0xFFFFFFFF;
}
