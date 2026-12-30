// name: hkRefPtr::~hkRefPtr_140bd91a0  // src: GUESS (confidence: high) (drops the reference (hkReferencedObject::RemoveReference) and sets the pointer to null)
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

namespace {
struct Obj_sub_140bd91a0 {
    void* __vftable;
};
}
extern "C" void sub_140bd91a0(Obj_sub_140bd91a0* self /* src: GUESS (high) */) {
    try {
        void* v = self->__vftable;
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
    } catch (...) {
        throw;
    }
    self->__vftable = 0;
}
