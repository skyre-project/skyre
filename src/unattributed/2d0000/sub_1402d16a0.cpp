// name: hkRefPtr::Reset  // src: GUESS (confidence: medium) (calls hkReferencedObject::RemoveReference on the held pointer, then nulls the slot)
// sub_1402d16a0: if (*a1) sub_140aa2770(*a1); *a1 = 0;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// Releases the reference held in *refSlot and clears the slot.
extern "C" void sub_1402d16a0(RefObj** refSlot /* src: GUESS (medium) */) {
    try {
        RefObj* refPtr = *refSlot;  // src: GUESS (medium)
        if (refPtr)
            hkReferencedObject_RemoveReference(refPtr);
    } catch (...) {
        throw;
    }
    *refSlot = nullptr;
}
