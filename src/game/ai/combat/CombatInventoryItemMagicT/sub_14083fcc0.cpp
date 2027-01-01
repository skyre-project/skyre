// name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083fcc0: scalar deleting destructor for a 0x50-byte object (dtor, then sized free if flag bit0 set); returns self.
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" CII* sub_14083fcc0(CII* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    CombatInventoryItem_dtor_2cd30(self);
    // bit0 = free the storage after destruction (sized delete of 0x50 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return self;
}
