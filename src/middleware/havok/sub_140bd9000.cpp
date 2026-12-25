// name: hkRefPtr::~hkRefPtr_140bd9000  // src: GUESS (confidence: high) (drops the reference (hkReferencedObject::RemoveReference) and sets the pointer to null)
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
namespace {
struct Obj_sub_140bd9000 {
    void* __vftable;
};
}
extern "C" void sub_140bd9000(Obj_sub_140bd9000* a1) {
    try {
        void* v = a1->__vftable;
        if (v)
            hkReferencedObject_RemoveReference((RefObj*)v);
        a1->__vftable = 0;
    } catch (...) {
        throw;
    }
}
