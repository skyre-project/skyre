// name: GArrayDataBase<GFxAmpSourceLineStats>::Resize  // src: GUESS (confidence: low) (sets the size and makes the block larger or smaller)
// sub_140e5f8c0: container set-size with conditional reserve (size at +0x8, capacity at +0x10)

namespace {
// Struct_140e5f8c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5f8c0_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140e5f8c0_a1) == 0x18, "Struct_140e5f8c0_a1 layout");
}
extern "C" void sub_140deb120(void* self, void* self2, unsigned long long n);

extern "C" void sub_140e5f8c0(Struct_140e5f8c0_a1* self /* src: GUESS (medium) */, unsigned long long a2) {
    unsigned long long unk10 = (unsigned long long)self->unk10;
    if (a2 >= (unsigned long long)self->unk08) {
        if (a2 >= unk10) {
            sub_140deb120(self, self, a2 + (a2 >> 2));
            self->unk08 = (long long)a2;
            return;
        }
    } else if (a2 < (unk10 >> 1)) {
        sub_140deb120(self, self, a2);
        self->unk08 = (long long)a2;
        return;
    }
    self->unk08 = (long long)a2;
}
