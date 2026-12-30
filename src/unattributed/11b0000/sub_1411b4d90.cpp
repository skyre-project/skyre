// name: ResetRefHolder  // src: GUESS (confidence: low) (releases the pointer at +0x10 via a release helper, then zeroes +0x20 and +0x28; class unknown)
// sub_1411b4d90: if (obj->+0x10) { sub_140ce0ed0(&obj->+0x10); obj->+0x20 = 0; } obj->+0x28 = 0; return 0;

namespace {
// Struct_1411b4d90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b4d90_self {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_1411b4d90_self) == 0x30, "Struct_1411b4d90_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder /* src: GUESS (low) */);  // 140ce0ed0

extern "C" long long sub_1411b4d90(Struct_1411b4d90_self* self /* src: GUESS (medium) */) {
    if (self->entries) {
        // Release the pointer held at +0x10 before clearing the fields below.
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        self->count = 0;
        self->unk28 = 0;
        return 0;
    } else {
        self->unk28 = 0;
        return 0;
    }
}
