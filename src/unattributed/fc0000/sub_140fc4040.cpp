// name: ResetSlotPairs  // src: GUESS (confidence: low) (three guarded blocks release a held pointer, zero a dword, then reset subobjects at fixed offsets)
// sub_140fc4040: three guarded reset blocks (ed0 on non-null slot, zero dword, then ca0/f0 on subobjects).

namespace {
// Struct_140fc4040_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc4040_base {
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
static_assert(sizeof(Struct_140fc4040_base) == 0x48, "Struct_140fc4040_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140fc4040(Struct_140fc4040_base* self /* src: GUESS (medium) */) {
    Struct_140fc4040_base* base = self;  // src: GUESS (medium)
    try {
        // Each slot pair: release the held pointer if set, clear its dword, then reset both subobjects.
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
            BSTArrayHeapAllocator_Deallocate(&base->firstBuffer);
            base->firstCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->firstCount);
        BSTArrayHeapAllocator_dtor(&base->firstBuffer);
    } catch (...) {
        throw;
    }
}
