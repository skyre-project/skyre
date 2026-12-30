// name: ReleaseMemberArrays  // src: GUESS (confidence: low) (three ptr/count member pairs each freed via sub_140ce0ed0 then count zeroed; owning class unclear)
// Releases three guarded member pairs of self (ptr@+0x30/count@+0x40, ptr@+0x18/count@+0x28, ptr@+0x00/count@+0x10).

namespace {
// Struct_140ce1c20_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ce1c20_base {
    void* firstBuffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int firstCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondBuffer;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int secondCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* thirdBuffer;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    int thirdCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140ce1c20_base) == 0x48, "Struct_140ce1c20_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140ce1c20(Struct_140ce1c20_base* self) {
    Struct_140ce1c20_base* base = self;  // src: GUESS (low) (byte-offset view of self)
    try {
        if (base->thirdBuffer) {
            BSTArrayHeapAllocator_Deallocate(&base->thirdBuffer);
            base->thirdCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->thirdCount);
        BSTArrayHeapAllocator_dtor(&base->thirdBuffer);
        if (base->secondBuffer) {
            BSTArrayHeapAllocator_Deallocate(&base->secondBuffer);
            base->secondCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->secondCount);
        BSTArrayHeapAllocator_dtor(&base->secondBuffer);
        if (base->firstBuffer) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->firstCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->firstCount);
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
