// name: ImageLoader_Destruct  // src: GUESS (confidence: medium) (frees the images, then both arrays; ContentMenu's destructor calls it)
// sub_1405767b0: release +0x40 slot, reset +0x50 dword, then same for +0x20/+0x30 pair.

namespace {
// Struct_1405767b0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405767b0_a {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    int unk30;  // 30
    unsigned char _pad_34[0xC];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1405767b0_a) == 0x58, "Struct_1405767b0_a layout");
}
extern "C" void ImageLoader_Clear(void* self);  // 140576940
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1405767b0(Struct_1405767b0_a* p) {
    Struct_1405767b0_a* a = p;
    try {
        ImageLoader_Clear(p);
        if (a->unk40) {
            BSTArrayHeapAllocator_Deallocate(&a->unk40);
            a->unk50 = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&a->unk50);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&a->unk40);
        if (a->unk20) {
            BSTArrayHeapAllocator_Deallocate(&a->unk20);
            a->unk30 = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&a->unk30);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&a->unk20);
    } catch (...) {
        throw;
    }
}
