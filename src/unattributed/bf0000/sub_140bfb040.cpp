// name: sub_140bfb040 (release reference and null the slot)  // src: GUESS (confidence: medium) (calls hkReferencedObject::RemoveReference, then clears the slot)
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140bfb040(RefObj** refSlot /* src: GUESS (medium) */) {
    RefObj* obj = *refSlot;  // src: GUESS (medium)
    // Release only a non-null reference, then clear the slot so it is not released twice.
    if (obj)
        hkReferencedObject_RemoveReference(obj);
    *refSlot = 0;
}
