// name: ImageLoader_Destruct  // src: GUESS (confidence: medium) (frees the images, then both arrays; ContentMenu's destructor calls it)
// sub_1405767b0: release +0x40 slot, reset +0x50 dword, then same for +0x20/+0x30 pair.

namespace {
// Struct_1405767b0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405767b0_a {
    unsigned char _pad_0[0x20];
    void* firstArray;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    int firstCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    void* secondArray;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    int secondCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1405767b0_a) == 0x58, "Struct_1405767b0_a layout");
}
extern "C" void ImageLoader_Clear(void* self);  // 140576940
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1405767b0(Struct_1405767b0_a* p) noexcept {
    Struct_1405767b0_a* a = p;
    try {
        ImageLoader_Clear(p);
        if (a->secondArray) {
            BSTArrayHeapAllocator_Deallocate(&a->secondArray);
            a->secondCount = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&a->secondCount);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&a->secondArray);
        if (a->firstArray) {
            BSTArrayHeapAllocator_Deallocate(&a->firstArray);
            a->firstCount = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&a->firstCount);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&a->firstArray);
    } catch (...) {
        throw;
    }
}
