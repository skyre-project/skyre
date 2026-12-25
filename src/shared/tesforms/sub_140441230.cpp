// name: TESForm::~TESForm  // src: GUESS (confidence: low) (releases two member pairs then conditionally frees 0x38 bytes via flag bit 0, a scalar-deleting dest)
// Conditional member release pair at +0x20/+0x30 and +0x8/+0x18, optional sized free (0x38) when a2&1.
#include <windows.h>

namespace {
// Struct_140441230_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140441230_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140441230_self) == 0x38, "Struct_140441230_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140441230(Struct_140441230_self* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (self->unk20) {
        BSTArrayHeapAllocator_Deallocate(&self->unk20);  // src: GUESS (low)
        self->unk30 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->unk30);
    BSTArrayHeapAllocator_dtor(&self->unk20);
    if (self->unk08) {
        BSTArrayHeapAllocator_Deallocate(&self->unk08);  // src: GUESS (low)
        self->unk18 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->unk18);
    BSTArrayHeapAllocator_dtor(&self->unk08);
    // flag bit 0 requests a sized free of the object (size 0x38)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x38);
    return self;  // src: GUESS (low)
}
