// name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140846600: scalar deleting destructor for CII (base dtor, optional sized delete when flags&1), returns this
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" CII* sub_140846600(CII* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 requests sized delete of the 0x50-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return self;
}
