// name: hkRefPtr::~hkRefPtr_140bd8fa0  // src: GUESS (confidence: high) (drops the reference (hkReferencedObject::RemoveReference) and sets the pointer to null)
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
// Release the RefObj held in *a1 (if any) and null the slot.
extern "C" void sub_140bd8fa0(RefObj** a1) noexcept {
    try {
        RefObj* v = *a1;
        if (v)
            hkReferencedObject_RemoveReference(v);
        *a1 = 0;
    } catch (...) {
        throw;
    }
}
