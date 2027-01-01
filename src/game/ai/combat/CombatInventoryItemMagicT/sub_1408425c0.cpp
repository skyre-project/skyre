// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_1408425c0: call CII::<base-dtor-ish> sub_14082cd30(self); if (flags&1) free(self,0x50); return self
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" CII* sub_1408425c0(CII* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    CombatInventoryItem_dtor_2cd30(self);
    // flags bit 0 selects freeing the 0x50-byte block
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(CII*, unsigned int)>(operator_delete_sized)(self, 0x50);
    return self;
}
