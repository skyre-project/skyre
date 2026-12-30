// name: GArrayDataBase<GRenderer::BlendType>::Resize  // src: GUESS (confidence: medium) (sets the size and makes the block larger or smaller)
// sub_14118f960: set vector-like size (+0x8) to rdx, reserving via sub_14118f880 when growing past cap or shrinking below cap/2.

namespace {
// Struct_14118f960_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118f960_a {
    unsigned char _pad_0[0x8];
    unsigned long long count;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14118f960_a) == 0x18, "Struct_14118f960_a layout");
}
extern "C" void GArrayDataBase_GRenderer_BlendType_Reserve(void*, void*, unsigned long long);  // 14118f880

extern "C" void sub_14118f960(Struct_14118f960_a* rcx, unsigned long long rdx) {
    Struct_14118f960_a* a = rcx;
    unsigned long long cap = a->capacity;
    if (rdx >= a->count) {
        if (rdx >= cap) {
            GArrayDataBase_GRenderer_BlendType_Reserve(rcx, rcx, rdx + (rdx >> 2));
            a->count = rdx;
            return;
        }
    } else if (rdx < (cap >> 1)) {
        GArrayDataBase_GRenderer_BlendType_Reserve(rcx, rcx, rdx);
        a->count = rdx;
        return;
    }
    a->count = rdx;
}
