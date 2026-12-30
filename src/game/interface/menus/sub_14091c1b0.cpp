// name: ReleaseOwnedObject  // src: GUESS (confidence: low) (null-checks slot, calls sub_140228110 on owner, then sub_1415a743c with size 0x18 looks like free)
// sub_14091c1b0: if *p is non-null, call sub_140228110(owner) then tail-call sub_1415a743c(owner, 0x18).
// sub_140228110 is InventoryEntryData::~InventoryEntryData (known name, comment only).

namespace {
// Struct_14091c1b0_ownerSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091c1b0_ownerSlot {
    void* entryData;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091c1b0_ownerSlot) == 0x8, "Struct_14091c1b0_ownerSlot layout");
}
struct Owner;
extern "C" void InventoryEntryData_dtor(void* self);  // 140228110
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_14091c1b0(Struct_14091c1b0_ownerSlot* ownerSlot /* src: GUESS (low) */) {
    Owner* owner = (Owner*)ownerSlot->entryData;  // src: GUESS (medium)
    if (owner) {
        InventoryEntryData_dtor(owner);
        operator_delete_sized(owner, 0x18);
    }
}
