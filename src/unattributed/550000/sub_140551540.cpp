// name: hkRefPtr::Clear  // src: GUESS (confidence: medium) (calls RemoveReference on held pointer, then nulls the slot; Havok smart-pointer release pattern)
// sub_140551540: if (*slot) sub_140aa2770(*slot); *slot = 0;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770: hkReferencedObject::RemoveReference

// Releases the referenced object held in *slot and clears the slot.
extern "C" void sub_140551540(RefObj** slot /* src: GUESS (medium) */) noexcept {
    try {
        RefObj* obj = *slot;  // src: GUESS (medium)
        if (obj)
            hkReferencedObject_RemoveReference(obj);
        *slot = 0;
    } catch (...) {
        throw;
    }
}
