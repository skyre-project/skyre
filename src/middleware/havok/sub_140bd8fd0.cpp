// name: hkRefPtr::~hkRefPtr_140bd8fd0  // src: GUESS (confidence: high) (drops the reference (hkReferencedObject::RemoveReference) and sets the pointer to null)
// sub_140bd8fd0: if (*a1) sub_140aa2770(*a1); *a1 = 0;  (EH frame via rethrow wrapper)
#include <windows.h>
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void sub_140bd8fd0(RefObj** a1) {
    try {
        RefObj* v = *a1;
        if (v)
            hkReferencedObject_RemoveReference(v);
    } catch (...) {
        throw;
    }
    *a1 = nullptr;
}
