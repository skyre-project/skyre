// name: hkRefPtr::unset  // src: GUESS (confidence: medium) (releases held hkReferencedObject via RemoveReference, then nulls the slot; matches a Havok ref-point)
// sub_1407dcf30: if (*a1) sub_140aa2770(*a1); *a1 = nullptr;
struct RefObj;
// hkReferencedObject::RemoveReference
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj) throw(...);  // 140aa2770
extern "C" void sub_1407dcf30(RefObj** slot /* src: GUESS (high) */) noexcept {
    RefObj* obj = *slot;  // src: GUESS (medium)
    // release the held reference, then clear the slot
    if (obj)
        hkReferencedObject_RemoveReference(obj);
    *slot = 0;
}
