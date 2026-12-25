// name: MenuOwner_Destroy  // src: GUESS (confidence: low) (null-checks *slot, calls cleanup on owner, then sized free of 0x18 bytes)
// If *p is non-null: sub_140228110(*p), then tail-call sub_1415a743c(*p, 0x18) (sized free).
struct Owner;
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_14091bf60(Owner** slot /* src: GUESS (medium) */) {
    Owner* owner = *slot;  // src: GUESS (medium)
    if (owner) {
        InventoryEntryData_dtor(owner);
        operator_delete_sized(owner, 0x18);
    }
}
