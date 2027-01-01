// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// deleting dtor: base dtor, then sized free (0x50) when flag bit 0 set; returns self
extern "C" CII* sub_14083ec70(CII* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return self;
}
