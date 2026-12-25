// name: hkRefPtr::~hkRefPtr_140bd9030  // src: GUESS (confidence: high) (drops the reference (hkReferencedObject::RemoveReference) and sets the pointer to null)
// sub_140bd9030: if (*a1) release(*a1); *a1 = 0;
#include <windows.h>
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
namespace {
struct ClearSlot {
    RefObj** p;
    ~ClearSlot() { *p = nullptr; }
};
}
extern "C" void sub_140bd9030(RefObj** a1) {
    ClearSlot c{a1};
    RefObj* v = *a1;
    if (v)
        hkReferencedObject_RemoveReference(v);
}
