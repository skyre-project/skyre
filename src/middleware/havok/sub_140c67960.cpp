// name: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle> >::remove_140c67960  // src: HAVOK_SDK (matching code (stage callgraph, score 0.853))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c67960: open-addressing hash table erase with backward-shift (24-byte entries: key +0, payload +8, next +0x10).
// this = {entries*, count (+8), mask (+0xc)}.
#include <intrin.h>

namespace {
// Struct_140c67960_unk00_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c67960_unk00_el {
    long long unk00;                    // 00
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140c67960_targetOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c67960_targetOffset {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140c67960_scanOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c67960_scanOffset {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140c67960_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c67960_a1 {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c67960_a1) == 0x10, "Struct_140c67960_a1 layout");
}

extern "C" long long sub_140c67960(Struct_140c67960_a1* self, unsigned long long a2_) {
    unsigned int curA2_ = a2_;
    long long result;
    --self->unk08;
    result = self->unk00;
    ((Struct_140c67960_unk00_el*)self->unk00)[curA2_].unk00 = -1LL;
    unsigned int unk0C = self->unk0C;
    char* unk00 = (char*)self->unk00;
    unsigned int freeIndex = unk0C & (unk0C + curA2_);
    if (((Struct_140c67960_unk00_el*)unk00)[freeIndex].unk00 != -1LL) {
        do
            freeIndex = unk0C & (unk0C + freeIndex);
        while (((Struct_140c67960_unk00_el*)unk00)[freeIndex].unk00 != -1LL);
    }
    unsigned int firstAfterFree = unk0C & (freeIndex + 1);
    unsigned int scanIndex = unk0C & (curA2_ + 1);
    unsigned long long scanOffset = 0x18ULL * scanIndex;
    if (*(long long*)(unk00 + scanOffset) != -1LL) {
        do {
            unk00 = (char*)self->unk00;
            unsigned int homeIndex = unk0C & (0x9E3779B1u * (unsigned int)(*(unsigned long long*)(unk00 + scanOffset) >> 4));
            if (((scanIndex < firstAfterFree) || homeIndex <= curA2_) && ((scanIndex >= curA2_) || (homeIndex <= curA2_ && homeIndex > scanIndex)) && (homeIndex <= curA2_ || homeIndex >= firstAfterFree)) {
                unsigned long long targetOffset = 0x18ULL * curA2_;
                _mm_storeu_si128((__m128i*)(unk00 + targetOffset), _mm_loadu_si128((__m128i*)(unk00 + scanOffset)));
                ((Struct_140c67960_targetOffset*)((char*)targetOffset + self->unk00))->unk10 = ((Struct_140c67960_scanOffset*)((char*)scanOffset + self->unk00))->unk10;
                curA2_ = scanIndex;
                *(long long*)(self->unk00 + scanOffset) = -1LL;
            }
            unk0C = self->unk0C;
            result = self->unk00;
            scanIndex = unk0C & (scanIndex + 1);
            scanOffset = 0x18ULL * scanIndex;
        } while (*(long long*)(self->unk00 + scanOffset) != -1LL);
    }
    return result;
}
