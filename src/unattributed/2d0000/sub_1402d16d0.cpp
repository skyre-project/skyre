// name: hkRefPtr_Clear  // src: GUESS (confidence: medium) (loads slot, calls RemoveReference if non-null, then nulls the slot)
// sub_1402d16d0: if *slot is non-null, release it via sub_140aa2770, then null the slot.
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_1402d16d0(RefObj** slot /* src: GUESS (high) */) {
    try {
        RefObj* obj = *slot;  // src: GUESS (high)
        if (obj)
            hkReferencedObject_RemoveReference(obj);
    } catch (...) {
        throw;
    }
    *slot = 0;
}
