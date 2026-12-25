// name: hkRefPtr::Unset  // src: GUESS (confidence: medium) (loads slot pointer, calls RemoveReference if non-null, then nulls the slot)
// Release the ref-counted object in *slot (if any) and null the slot.
struct RefObj;
// hkReferencedObject::RemoveReference
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_141069080(RefObj** slot /* src: GUESS (high) */) {
    try {
        RefObj* obj = *slot;  // src: GUESS (high)
        if (obj)
            hkReferencedObject_RemoveReference(obj);
    } catch (...) {
        throw;
    }
    *slot = 0;
}
