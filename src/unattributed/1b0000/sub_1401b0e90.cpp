// name: ReleaseTripleHandleSlots  // src: GUESS (confidence: low) (releases three handle slots at +0x30/+0x18/+0x00 and zeroes paired dwords; no named callers or class)
// Releases three sub-slots of an object (+0x30, +0x18, +0x00), zeroing the paired dword fields when set.

namespace {
// Struct_1401b0e90_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b0e90_obj {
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
static_assert(sizeof(Struct_1401b0e90_obj) == 0x48, "Struct_1401b0e90_obj layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b0e90(Struct_1401b0e90_obj* self /* src: GUESS (medium) */) {
    Struct_1401b0e90_obj* obj = self;  // src: GUESS (medium)
    try {
        // Slot at +0x30: release the handle only if it is set, then clear its paired dword at +0x40.
        if (obj->tertiaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&obj->tertiaryEntries);
            obj->tertiaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&obj->tertiaryCount);
        BSTArrayHeapAllocator_dtor(&obj->tertiaryEntries);
        // Slot at +0x18: same pattern, paired dword at +0x28.
        if (obj->secondaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&obj->secondaryEntries);
            obj->secondaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&obj->secondaryCount);
        BSTArrayHeapAllocator_dtor(&obj->secondaryEntries);
        // Slot at +0x00: same pattern, paired dword at +0x10.
        if (obj->primaryEntries) {
            BSTArrayHeapAllocator_Deallocate(&obj->primaryEntries);
            obj->primaryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&obj->primaryCount);
        BSTArrayHeapAllocator_dtor(obj);
    } catch (...) {
        throw;
    }
}
