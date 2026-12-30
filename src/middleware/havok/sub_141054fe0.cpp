// name: hkRefPtr::~hkRefPtr_141054fe0  // src: GUESS (confidence: high) (drops the reference (hkReferencedObject::RemoveReference) and sets the pointer to null)
// sub_141054fe0: if (*slot) sub_140aa2770(*slot); *slot = 0;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

namespace {
struct Obj_sub_141054fe0 {
    void* __vftable;
};
}
extern "C" void sub_141054fe0(Obj_sub_141054fe0* self /* src: GUESS (medium) */) {
    try {
        void* v = self->__vftable;
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
    } catch (...) {
        throw;
    }
    self->__vftable = 0;
}
