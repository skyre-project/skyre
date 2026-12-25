// name: GArrayData<unsigned long, GAllocatorGH<unsigned long, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 2 matched callees agree; declared void GArrayData<unsigned long,GAllocatorGH<unsigned long,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))

namespace {
// Struct_140df6770_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df6770_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140df6770_a1) == 0x18, "Struct_140df6770_a1 layout");
}
extern "C" void GArrayDataBase_Reserve_f66d0(void* a, void* b, unsigned long long c);  // 140df66d0

extern "C" void sub_140df6770(Struct_140df6770_a1* self, unsigned long long newSize) {
    unsigned long long cap = self->unk10;
    if (newSize >= self->unk08) {
        if (newSize >= cap) {
            GArrayDataBase_Reserve_f66d0(self, self, newSize + (newSize >> 2));
            self->unk08 = newSize;
            return;
        }
    } else if (newSize < (cap >> 1)) {
        GArrayDataBase_Reserve_f66d0(self, self, newSize);
        self->unk08 = newSize;
        return;
    }
    self->unk08 = newSize;
}
