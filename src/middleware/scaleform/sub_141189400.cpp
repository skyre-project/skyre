// name: Scaleform::CheckSizeLimit  // src: GUESS (confidence: low) (Scaleform middleware helper; the packet has no name, the body is a size check on a two-float record with a count)
// sub_141189400: returns 1 when the count at +0C is at most 1 and width * height at +4 * +8 is at most 32.0, otherwise 3.
#include "global_names.h"  // global names

namespace {
// The record passed in as a2; src: SHAPE (unk<offset>)
struct Struct_141189400_sizeRecord {
    unsigned char _pad_0[0x4];
    float unk4;                         // 04  // src: GUESS (low) (first dimension)
    float unk8;                         // 08  // src: GUESS (low) (second dimension)
    unsigned int unkC;                  // 0C  // src: GUESS (low) (count, must be 0 or 1)
};
static_assert(sizeof(Struct_141189400_sizeRecord) == 0x10, "Struct_141189400_sizeRecord layout");
}

extern "C" float DAT_141b5be9c;  // src: GUESS (medium) (the limit the product is compared with, 32.0)

extern "C" long long sub_141189400(void* unused /* src: GUESS (high) */, Struct_141189400_sizeRecord* record /* src: GUESS (high) */) {
    if (record->unkC > 1u)
        return 3;
    const float area = record->unk8 * record->unk4;
    if (area > kFloat_32)
        return 3;
    return 1;
}
