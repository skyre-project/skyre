// name: GArrayDataBase<GASWithStackEntry>::ResizeNoConstruct  // src: GUESS (confidence: medium) (sets the size and makes the block larger, or smaller when less than half is used)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2dcc0: container resize-policy helper; sets size at +8 (grows capacity via sub_140d2d960 when needed)

namespace {
// Struct_140d2dcc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2dcc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140d2dcc0_a1) == 0x18, "Struct_140d2dcc0_a1 layout");
}
extern "C" void GArrayDataBase_GASWithStackEntry_Reserve(unsigned long long* self, long long pheapAddr, unsigned long long newCapacity);  // 140d2d960
extern "C" void sub_140d2dcc0(Struct_140d2dcc0_a1* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    unsigned long long unk08 = newSize;
    unsigned long long unk10 = self->unk10;
    if (newSize >= self->unk08) {
        if (newSize >= unk10) {
            GArrayDataBase_GASWithStackEntry_Reserve((unsigned long long*)self, pheapAddr, newSize + (newSize >> 2));
            self->unk08 = unk08;
            return;
        }
    } else if (newSize < (unk10 >> 1)) {
        GArrayDataBase_GASWithStackEntry_Reserve((unsigned long long*)self, pheapAddr, newSize);
        self->unk08 = unk08;
        return;
    }
    self->unk08 = unk08;
}
