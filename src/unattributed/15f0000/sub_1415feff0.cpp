// name: ReleaseHeldObjects  // src: GUESS (confidence: low) (releases the object at +0x58, conditionally releases the holder at +0xE0, clears the dword at +0xF0;)
// sub_1415feff0: release-sub-object helper; forwards self+0x58 then conditionally releases the holder at self+0xE0 and clears the dword at +0xF0.
// sub_140ce0ed0 = BSTArrayBase::FreeBuffer (comment only)
struct UI_bottomBar;

namespace {
// Struct_1415feff0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415feff0_self {
    unsigned char _pad_0[0x58];
    void* bottomBar;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x80];
    void* entries;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned int count;  // F0  src: GUESS (medium)
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1415feff0_self) == 0xF8, "Struct_1415feff0_self layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
// sub_1415e6ae0 = Sizing::mpSizer::DeleteAllChildren (comment only)
extern "C" void Sizing_mpSizer_DeleteAllChildren(UI_bottomBar* self);  // 1415e6ae0

extern "C" void sub_1415feff0(Struct_1415feff0_self* self) {
    Sizing_mpSizer_DeleteAllChildren((UI_bottomBar*)self->bottomBar);
    if (self->entries) {
        // Free the held buffer, then clear the companion count at +0xF0.
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        self->count = 0;
    }
}
