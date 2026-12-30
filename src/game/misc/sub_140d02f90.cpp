// name: BSTEventSource<BSGamerProfileEvent>::~BSTEventSource  // src: GUESS (confidence: medium) (destroys the three sink arrays of an event source; BSGamerProfile runs it on its profileEventSource)
// Three-slot conditional release: ed0+zero-dword or ca0 per slot, then f30 tail for each.

namespace {
// Struct_140d02f90_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTEventSource at the same offsets
struct Struct_140d02f90_base {
    void* sinks;  // 00
    unsigned char _pad_8[0x8];
    int sinkCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* pendingRegisters;  // 18
    unsigned char _pad_20[0x8];
    int pendingRegisterCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* pendingUnregisters;  // 30
    unsigned char _pad_38[0x8];
    int pendingUnregisterCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140d02f90_base) == 0x48, "Struct_140d02f90_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140d02f90(Struct_140d02f90_base* self /* src: GUESS (low) */) {
    Struct_140d02f90_base* base = self;  // src: GUESS (medium) base pointer for the three slots at +0x00, +0x18, +0x30
    try {
        if (base->pendingUnregisters) {
            BSTArrayHeapAllocator_Deallocate(&base->pendingUnregisters);
            base->pendingUnregisterCount = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&base->pendingUnregisterCount);
        }
        BSTArrayHeapAllocator_dtor(&base->pendingUnregisters);
        if (base->pendingRegisters) {
            BSTArrayHeapAllocator_Deallocate(&base->pendingRegisters);
            base->pendingRegisterCount = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&base->pendingRegisterCount);
        }
        BSTArrayHeapAllocator_dtor(&base->pendingRegisters);
        if (base->sinks) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->sinkCount = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&base->sinkCount);
        }
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
