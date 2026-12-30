// name: GArrayData<GFxAmpMovieInstructionStats::InstructionTimePair>::Resize  // src: GUESS (confidence: high) (resizes the 0x10-byte instruction time array before script buffer stats are read or copied)
// sub_140e5f8c0: container set-size with conditional reserve (size at +0x8, capacity at +0x10)

namespace {
// Struct_140e5f8c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5f8c0_a1 {
    unsigned char _pad_0[0x8];
    long long capacity;                    // 08  src: GUESS (low)
    long long arrayCapacity;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5f8c0_a1) == 0x18, "Struct_140e5f8c0_a1 layout");
}
extern "C" void GArrayDataBase_Reserve_eb120(void* self, void* self2, unsigned long long n);  // 140deb120

extern "C" void sub_140e5f8c0(Struct_140e5f8c0_a1* self /* src: GUESS (medium) */, unsigned long long newCapacity /* src: GUESS (medium) */) {
    unsigned long long unk10 = (unsigned long long)self->arrayCapacity;
    if (newCapacity >= (unsigned long long)self->capacity) {
        if (newCapacity >= unk10) {
            GArrayDataBase_Reserve_eb120(self, self, newCapacity + (newCapacity >> 2));
            self->capacity = (long long)newCapacity;
            return;
        }
    } else if (newCapacity < (unk10 >> 1)) {
        GArrayDataBase_Reserve_eb120(self, self, newCapacity);
        self->capacity = (long long)newCapacity;
        return;
    }
    self->capacity = (long long)newCapacity;
}
