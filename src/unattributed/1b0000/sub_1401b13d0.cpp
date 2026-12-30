// name: ReleaseSlotPointers  // src: GUESS (confidence: low) (three null-checked release calls on ptr, dword slots at +0x0/+0x18/+0x30, then reset; likely a destr)
// Release sequence over three (ptr, dword) slots at +0x30/+0x40, +0x18/+0x28, +0x0/+0x10.

namespace {
// Struct_1401b13d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b13d0_self {
    void* primaryEntries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int primaryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondaryEntries;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int secondaryCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* tertiaryEntries;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    int tertiaryCount;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401b13d0_self) == 0x48, "Struct_1401b13d0_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_1401b13d0(Struct_1401b13d0_self* base /* src: GUESS (medium) (object whose slot pairs are released) */) {
    try {
        Struct_1401b13d0_self* self = base;  // src: GUESS (medium) (object base for the three slot pairs)
        if (self->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&self->tertiaryEntries);
            self->tertiaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->tertiaryCount);
        BSTArrayHeapAllocator_dtor(&self->tertiaryEntries);

        if (self->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&self->secondaryEntries);
            self->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->secondaryCount);
        BSTArrayHeapAllocator_dtor(&self->secondaryEntries);

        if (self->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->primaryCount);
        return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
