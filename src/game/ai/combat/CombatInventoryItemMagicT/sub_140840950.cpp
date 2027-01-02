// name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140840950: deleting-dtor style wrapper: run dtor body, optionally free (size 0x50), return self.
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140840950: Destroys the object; the caller's flag says whether its memory is freed too.
extern "C" CII* sub_140840950(CII* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 requests the sized free of the 0x50-byte object
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(CII*, unsigned int)>(operator_delete_sized)(self, 0x50);
    return self;
}
