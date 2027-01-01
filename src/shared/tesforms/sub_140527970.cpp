// name: ReleaseHeldRef  // src: GUESS (confidence: medium) (reads slot, calls RemoveReference on non-null value, then nulls the slot)
// Releases the object held in *slot (if any) via sub_140aa2770 and nulls the slot.
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140527970(RefObj** slot /* src: GUESS (high) */) noexcept {
    try {
        RefObj* held = *slot;  // src: GUESS (medium)
        if (held)
            hkReferencedObject_RemoveReference(held);
        *slot = 0;
    } catch (...) {
        throw;
    }
}
