// name: BSTEventSource<BSResource::NameFoundEvent>::~BSTEventSource  // src: GUESS (confidence: medium) (frees three sink arrays of the source at 0x68, where the name-found sinks are removed)
// sub_140ed0430: three-slot member teardown (ptr-guarded ed0/ca0 + f30 per slot)

namespace {
// Struct_140ed0430_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTEventSource at the same offsets
struct Struct_140ed0430_base {
    void* sinks;  // 00
    unsigned char _pad_8[0x8];
    int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* pendingRegisters;  // 18
    unsigned char _pad_20[0x8];
    int pendingAddCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* pendingUnregisters;  // 30
    unsigned char _pad_38[0x8];
    int pendingRemoveCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140ed0430_base) == 0x48, "Struct_140ed0430_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140ed0430(Struct_140ed0430_base* self) {
    Struct_140ed0430_base* base = self;  // src: GUESS (low)
    // Each slot: if its pointer is set, release it via ed0 and zero the paired
    // word; otherwise initialise the paired word via ca0. Then f30 finishes the slot.
    if (base->pendingUnregisters) {
        BSTArrayHeapAllocator_Deallocate(&base->pendingUnregisters);
        base->pendingRemoveCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->pendingRemoveCount);
    }
    BSTArrayHeapAllocator_dtor(&base->pendingUnregisters);

    if (base->pendingRegisters) {
        BSTArrayHeapAllocator_Deallocate(&base->pendingRegisters);
        base->pendingAddCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->pendingAddCount);
    }
    BSTArrayHeapAllocator_dtor(&base->pendingRegisters);

    if (base->sinks) {
        BSTArrayHeapAllocator_Deallocate(base);
        base->count = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->count);
    }
    BSTArrayHeapAllocator_dtor(base);
}
