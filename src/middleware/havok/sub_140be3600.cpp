// name: hkRefPtr::~hkRefPtr_140be3600  // src: GUESS (confidence: high) (drops the reference (hkReferencedObject::RemoveReference) and sets the pointer to null)
// sub_140be3600: if (*a1) sub_140aa2770(*a1); *a1 = nullptr;  (release-and-clear of a ref slot)
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140be3600(RefObj** a1) noexcept {
    try {
        RefObj* v = *a1;
        if (v)
            hkReferencedObject_RemoveReference(v);
        *a1 = 0;
    } catch (...) {
        throw;
    }
}
