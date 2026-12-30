// name: GFxDisplayList::FindDisplayIndex  // src: SCALEFORM_SDK (declared in GFxDlist.h; binary search for the first entry at a depth or above)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3ada0: lower-bound binary search over a pointer array (a1[0], count a1[1]) keyed by the int at +0x24;
// returns the index of an exact match or -1.
#include "types/Struct_140d3b710.h"

namespace {
// Struct_140d3ada0_middle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3ada0_middle {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (medium)
};
}

namespace {
// Struct_140d3ada0_result: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3ada0_result {
    unsigned char _pad_0[0x24];
    int depth;  // 24  src: GUESS (medium)
};
}

namespace {
// Struct_140d3ada0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3ada0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d3ada0_a1) == 0x10, "Struct_140d3ada0_a1 layout");
}
extern "C" unsigned long long sub_140d3ada0(Struct_140d3b710* self, int depth) {
    long long unk08 = self->entryCount;
    unsigned long long result = 0;
    long long sum = unk08;
    if (sum > 0) {
        long long* arr = (long long*)self->entries;
        do {
            long long half = sum >> 1;
            unsigned long long middle = half + (long long)result;
            if (((Struct_140d3ada0_middle*)arr[middle])->depth < depth) {
                result = middle + 1;
                sum += -1 - half;
            } else {
                sum = half;
            }
        } while (sum > 0);
    }
    if (result >= (unsigned long long)unk08)
        return 0xFFFFFFFFFFFFFFFFull;
    long long* arr = (long long*)self->entries;
    if (((Struct_140d3ada0_result*)arr[result])->depth != depth)
        return 0xFFFFFFFFFFFFFFFFull;
    return result;
}
