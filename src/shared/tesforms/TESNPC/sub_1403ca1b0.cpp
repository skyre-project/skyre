// name: TESNPC::VisitPointerArray  // src: GUESS (confidence: low) (loops over self's pointer array count at +0x10, passes ctx to a per-element callback, stops on first)
// sub_1403ca1b0 -- apply sub_1403cb8b0(ctx, elem) over the pointer array at self[0] (count at +0x10);
// stop at the first result != 1 and return it; returns 1 when all succeed or the array is empty.
#include "types/Struct_1403cb8b0.h"
struct BGSHeadPart;

namespace {
// Struct_1403ca1b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ca1b0_self {
    long long headParts;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403ca1b0_self) == 0x18, "Struct_1403ca1b0_self layout");
}
extern "C" int VisitNodeTreeRecursive_cb8b0(void* a, BGSHeadPart* elem);  // 1403cb8b0

extern "C" unsigned long long sub_1403ca1b0(Struct_1403ca1b0_self* self, Struct_1403cb8b0* ctx /* src: GUESS (low) */) {
    unsigned int count = self->count;  // src: GUESS (medium)
    if (count == 0) return 1;
    void** it = (void**)self->headParts;
    void** end = it + count;  // src: GUESS (medium)
    unsigned int result = 1;  // src: GUESS (medium)
    if (it != end) {
        do {
            result = VisitNodeTreeRecursive_cb8b0(ctx, (BGSHeadPart*)*it);
            if ((int)result != 1) return result;
            ++it;
        } while (it != end);
        return result;
    }
    return 1;
}
