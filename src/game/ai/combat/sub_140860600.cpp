// name: CombatData::Reset  // src: GUESS (confidence: low) (frees the array at self only if +0x8 is set, zeroes +0x18, then calls a helper on that slot)

namespace {
// Struct_140860600_fieldBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140860600_fieldBase {
    unsigned char _pad_0[0x8];
    void* storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140860600_fieldBase) == 0x20, "Struct_140860600_fieldBase layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
typedef void (*Fn_rcx_void)(void*);
extern "C" void sub_140860600(Struct_140860600_fieldBase* self /* src: GUESS (medium) */) {
    try {
        Struct_140860600_fieldBase* fieldBase = self;  // src: GUESS (medium)
        // Reset the slot at +0x18 only when the pointer at +0x8 is set.
        if (fieldBase->storage) {
            BSScrapArrayAllocator_Deallocate(self);
            fieldBase->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&fieldBase->count);
    } catch (...) {
        throw;
    }
}
