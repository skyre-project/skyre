// sub_140847ca0: scalar deleting-dtor shape; runs dtor, then frees 0x50 bytes if (flag & 1).
// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" CII* sub_140847ca0(CII* self, unsigned flags /* src: GUESS (high) */) {
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 requests freeing the 0x50-byte object after the dtor runs
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return self;
}
