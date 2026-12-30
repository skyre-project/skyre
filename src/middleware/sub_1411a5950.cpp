// name: GHeapSegmentTree_Visit  // src: GUESS (confidence: medium) (recursive node walk; per-node page-aligned vcall via *a3 slot +8, returns last result)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a5950: recursive node walk; per-node page-aligned vcall via *a3 slot +8, returns last result
#include "types/Struct_1411a53a0.h"

namespace {
// Struct_1411a5950_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411a5950_v6 {
    unsigned char _pad_0[0x8];
    unsigned long long child;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
    unsigned long long size;           // 18  src: GUESS (low)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1411a5950_v6) == 0x30, "Struct_1411a5950_v6 layout");
}
extern "C" unsigned long long sub_1411a5950(Struct_1411a53a0* traits /* src: GUESS (medium) */, unsigned long long* entry /* src: GUESS (low) */, char* visitor /* src: GUESS (medium) */, unsigned int category /* src: GUESS (medium) */) {
    unsigned long long result = 0;
    if (entry) {
        Struct_1411a5950_v6* unk10 = (Struct_1411a5950_v6*)entry;
        do {
            sub_1411a5950(traits, (unsigned long long*)unk10->child, visitor, category);
            unsigned long long alignedStart = traits->unk10;
            unsigned long long unk20 = unk10->unk20;
            if (alignedStart + unk10->size != unk20)
                alignedStart = 0;
            result = (*(unsigned long long (**)(void*, unsigned int, unsigned long long, unsigned long long, unsigned long long))(*(char**)visitor + 8))(
                visitor, category, 0, (unk20 - alignedStart + 0xFFF) & ~0xFFFull, (alignedStart + unk10->unk28) & ~0xFFFull);
            unk10 = (Struct_1411a5950_v6*)unk10->next;
        } while (unk10);
    }
    return result;
}
