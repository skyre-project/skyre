// name: hkReferencedObject::ReleaseSlot  // src: GUESS (confidence: medium) (drops a ref via RemoveReference, then nulls the slot)

namespace {
// Struct_1410690b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410690b0_slot {
    void* referencedObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410690b0_slot) == 0x8, "Struct_1410690b0_slot layout");
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_1410690b0(Struct_1410690b0_slot* slot /* src: GUESS (medium) */) noexcept {
    try {
        RefObj* obj = (RefObj*)slot->referencedObject;  // src: GUESS (medium)
        if (obj)
            hkReferencedObject_RemoveReference(obj);  // hkReferencedObject::RemoveReference
        slot->referencedObject = 0;
    } catch (...) {
        throw;
    }
}
