// name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting destructor for CII-derived object (dtor, optional free of 0x50-byte block), returns this.
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" CII* sub_140841d00(CII* self /* src: GUESS (high) */, unsigned deleteFlag /* src: GUESS (medium) */) {
    CombatInventoryItem_dtor_2cd30(self);
    if ((deleteFlag & 1) != 0)
        reinterpret_cast<void (*)(CII*, unsigned int)>(operator_delete_sized)(self, 0x50u);
    return self;
}
