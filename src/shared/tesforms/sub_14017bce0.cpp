// name: ReleaseSmartPointerSlot  // src: GUESS (confidence: medium) (releases held object via RemoveReference when non-null, then nulls the slot)
// sub_14017bce0: if (*a1) release(*a1); *a1 = 0;
#include <windows.h>

// Opaque_14017bce0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017bce0_obj;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
namespace {
struct ClearSlot {
    void** slot;  // src: GUESS (medium)
    ~ClearSlot() { *slot = 0; }
};
}
extern "C" void sub_14017bce0(void** slot /* src: GUESS (medium) */) {
    ClearSlot g{slot};
    Opaque_14017bce0_obj* obj = (Opaque_14017bce0_obj*)*slot;  // src: GUESS (medium)
    // release the held reference; the guard clears the slot on scope exit
    if (obj)
        hkReferencedObject_RemoveReference((RefObj*)obj);
}
