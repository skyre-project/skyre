// name: hkRefPtr::~hkRefPtr_140c47320  // src: GUESS (confidence: high) (drops the reference (hkReferencedObject::RemoveReference) and sets the pointer to null)
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

namespace {
struct Obj_sub_140c47320 {
    void* __vftable;
};
}
extern "C" void sub_140c47320(Obj_sub_140c47320* a1) {
    void* v = a1->__vftable;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    a1->__vftable = 0;
}
