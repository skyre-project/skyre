// name: CleanupThreeSubObjects  // src: GUESS (confidence: low) (three identical release-then-zero blocks on offsets +0x30, +0x18, +0x00, each with companion field, )
// sub_1401b1850: three guarded release/clear steps on sub-objects at +0x30, +0x18, +0x00.

namespace {
// Struct_1401b1850_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b1850_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401b1850_obj) == 0x48, "Struct_1401b1850_obj layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b1850(Struct_1401b1850_obj* self) {
    Struct_1401b1850_obj* obj = self;  // src: GUESS (low) local alias of self for byte-offset access
    // Step 1: sub-object at +0x30; reset its companion field at +0x40 when it was set.
    if (obj->unk30) {
        BSTArrayHeapAllocator_Deallocate(&obj->unk30);
        obj->unk40 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&obj->unk40);
    }
    BSTArrayHeapAllocator_dtor(&obj->unk30);
    // Step 2: sub-object at +0x18; reset its companion field at +0x28 when it was set.
    if (obj->unk18) {
        BSTArrayHeapAllocator_Deallocate(&obj->unk18);
        obj->unk28 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&obj->unk28);
    }
    BSTArrayHeapAllocator_dtor(&obj->unk18);
    // Step 3: sub-object at +0x00; reset its companion field at +0x10 when it was set.
    if (obj->unk00) {
        BSTArrayHeapAllocator_Deallocate(obj);
        obj->unk10 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&obj->unk10);
    }
    BSTArrayHeapAllocator_dtor(obj);
}
