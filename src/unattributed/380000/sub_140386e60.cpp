// name: ReleaseSizedBlockAndClear  // src: GUESS (confidence: low) (frees holder[0] via sized free0x60, zeroes both slots, returns 0)
#include "skd_ints.h"
// sub_140386e60: release *a1 via sub_1415a743c(ptr,0x60) if set, clear a1[0] and a1[1], return 0

namespace {
// Struct_140386e60_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140386e60_holder {
    long long allocation;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140386e60_holder) == 0x10, "Struct_140386e60_holder layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_140386e60(Struct_140386e60_holder* holder /* src: GUESS (low) */) {
    __int64 ptr = holder->allocation;  // src: GUESS (medium) pointer slot released below
    s64 ret = 0;  // src: GUESS (high) always returns 0
    if (ptr) {
        // free the 0x60-byte block, then clear the slot
        operator_delete_sized((void*)ptr, 0x60u);
        ret = 0;
        holder->allocation = 0;
    } else {
        ret = 0;
    }
    holder->unk08 = 0;
    return ret;  // src: GUESS (low)
}
