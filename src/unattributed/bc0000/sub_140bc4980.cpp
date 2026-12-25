// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (loads slot pointer, calls RemoveReference on it when non-null, then nulls slot)
// sub_140bc4980: if (*a1) { sub_140aa2770(*a1); *a1 = 0; }
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// Releases the refcounted object held in *slot and clears the slot.
extern "C" void sub_140bc4980(RefObj** slot /* src: GUESS (medium) */) {
    RefObj* obj = *slot;  // src: GUESS (medium)
    if (obj) {
        hkReferencedObject_RemoveReference(obj);
        *slot = 0;
    }
}
