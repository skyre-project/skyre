// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083cec0: reset/teardown CII* (calls sub_14082cd30); if flags&1, release storage of size 0x50; returns self.
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" CII* sub_14083cec0(CII* self, unsigned flags) {
    CombatInventoryItem_dtor_2cd30(self);
    // flag bit 0 requests freeing the 0x50-byte object storage
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return self;
}
