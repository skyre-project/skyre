// name: GetLastElementPtr  // src: GUESS (confidence: low) (returns pointer to last element begin+count-1, else inline tail; folder unattributed, no named calle)
// sub_1414044b0: returns pointer to element at index a1[3] - 1 (heap) or inline at a1 + a1[3] + 3
#include <stdint.h>

namespace {
// Struct_1414044b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414044b0_self {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414044b0_self) == 0x20, "Struct_1414044b0_self layout");
}

extern "C" uint64_t* sub_1414044b0(Struct_1414044b0_self* self /* src: GUESS (medium) */) {
    uint64_t count = self->count;  // src: GUESS (medium)
    uint64_t* begin = (uint64_t*)self->begin;  // src: GUESS (medium)
    // Heap-allocated when begin != end; otherwise the storage is inline after the header.
    if (begin != (uint64_t*)self->end)
        return begin + count - 1;
    return (uint64_t*)self + count + 3;
}
