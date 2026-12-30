// name: CombatController::Cleanup  // src: GUESS (confidence: low) (releases holder at offset 0 and tears down member at +0x10, then calls base teardown; reads like a d)
// sub_140874420: if (*self) { sub_140ce0ed0(self); self->dword10 = 0; } sub_140ce0ca0(&self->+0x10); return sub_140ce0f30(self);

namespace {
// Struct_140874420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140874420_self {
    void* storage;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140874420_self) == 0x18, "Struct_140874420_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140874420(Struct_140874420_self* cleanupTarget /* src: GUESS (medium) */) {
    Struct_140874420_self* self = cleanupTarget;
    try {
        // Release the holder if one is set, clearing its slot; the +0x10 member is torn down on both paths.
        if (self->storage) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->count = 0;
            BSTArrayBase_dtor_e0ca0(&self->count);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->count);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
