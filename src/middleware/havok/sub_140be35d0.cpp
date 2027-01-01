// name: hkRefPtr::~hkRefPtr_140be35d0  // src: GUESS (confidence: high) (drops the reference (hkReferencedObject::RemoveReference) and sets the pointer to null)
// sub_140be35d0: if (*slot) sub_140aa2770(*slot); *slot = nullptr;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140be35d0(RefObj** a1) noexcept {
    try {
        RefObj* v = *a1;
        if (v)
            hkReferencedObject_RemoveReference(v);
        *a1 = nullptr;
    } catch (...) {
        throw;
    }
}
