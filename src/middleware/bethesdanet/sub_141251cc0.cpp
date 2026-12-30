// name: BSTArray<MovementSampleTrail::Sample>::SetSize  // src: GUESS (confidence: high) (frees, grows or keeps the block for the wanted number of elements and stores the number)

namespace {
// Struct_141251cc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141251cc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int want;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141251cc0_a1) == 0x14, "Struct_141251cc0_a1 layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void ConstructElem34Range(void* arr, unsigned first, unsigned count);  // 141251a00

extern "C" unsigned char sub_141251cc0(Struct_141251cc0_a1* self /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    unsigned char r = 1;
    unsigned unk10, unk08;
    if (want == 0)
        goto store;
    unk10 = self->want;
    if (want == unk10)
        goto store;
    unk08 = self->capacity;
    if (want > unk08) {
        bool ok;
        if (unk08)
            ok = BSTArrayHeapAllocator_Reallocate((void**)self, want, unk10, 0, 0, 0x34);
        else
            ok = BSTArrayHeapAllocator_Allocate((void**)self, want, 0x34);
        r = ok;
        if (!ok)
            return r;
        unk10 = self->want;
        goto grow;
    }
    if (want < unk10)
        goto store;
grow:
    ConstructElem34Range(self, unk10, want - unk10);
store:
    self->want = want;
    return r;
}
