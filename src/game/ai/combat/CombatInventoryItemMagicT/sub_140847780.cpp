// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140847780: CII-owned object finalise; optionally frees 0x50-byte block (flag bit 0), returns this.
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" CII* sub_140847780(CII* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 requests freeing the 0x50-byte block owned by this object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50u);
    return self;
}
