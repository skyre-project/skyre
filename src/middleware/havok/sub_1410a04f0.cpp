// name: hkpSafeEaseConstraintsAction::constraintRemovedCallback  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of hkpConstraintListener; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1410a04f0: calls sub_140c40e50(self-0x68, 0.0f); if *(self-0x58) != 0, calls sub_140b55e20(*(self-0x58), self-0x68).
extern "C" void* hkpEaseConstraintsAction_restoreConstraints(char* w, float f);  // 140c40e50
extern "C" void hkpWorld_removeAction(char* w, void* arg);  // 140b55e20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1410a04f0(char* self) {
    void* result = hkpEaseConstraintsAction_restoreConstraints(self - 0x68, 0.0f);
    char* worldRef = *(char**)(self - 0x58);
    if (worldRef) {
        hkpWorld_removeAction(worldRef, self - 0x68);
    }
    return result;
}
