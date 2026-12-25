// name: ReleaseTripleHandleBlock  // src: GUESS (confidence: low) (three identical release/zero/finalize sequences over offsets 0x30, 0x18, 0x0 of a 0x48-byte object)
// sub_1401b1550: three guarded release/zero/finalize blocks on a 0x48-byte object, returns f30's result

namespace {
// Struct_1401b1550_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b1550_obj {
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
static_assert(sizeof(Struct_1401b1550_obj) == 0x48, "Struct_1401b1550_obj layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_1401b1550(Struct_1401b1550_obj* self /* src: GUESS (medium) */) {
    Struct_1401b1550_obj* obj = self;  // src: GUESS (medium)
    try {
        if (obj->unk30) {
            BSTArrayHeapAllocator_Deallocate(&obj->unk30);
            obj->unk40 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&obj->unk40);
        BSTArrayHeapAllocator_dtor(&obj->unk30);

        if (obj->unk18) {
            BSTArrayHeapAllocator_Deallocate(&obj->unk18);
            obj->unk28 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&obj->unk28);
        BSTArrayHeapAllocator_dtor(&obj->unk18);

        if (obj->unk00) {
            BSTArrayHeapAllocator_Deallocate(obj);
            obj->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&obj->unk10);
        return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(obj);
    } catch (...) {
        throw;
    }
}
