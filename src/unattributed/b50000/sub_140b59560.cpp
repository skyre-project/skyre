// name: hkpWorld::RemoveListener  // src: GUESS (confidence: low) (linear search of hkArray at self+0x1e8 for listener, then nulls that slot without compacting)
// sub_140b59560: hkpWorld listener removal -- index of the listener in the hkArray at +0x1e8 (int size at +0x1f0),
// then null that slot. Retail quirk kept: not found -> index -1 and slot [-1] is cleared. Returns the array data
// pointer (left in rax by retail).
#include "types/hkpWorld.h"

// Opaque_140b59560_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b59560_listener;
namespace {
struct PtrArray {
    void** data;
    int size;
};
inline int IndexOf(const PtrArray& a, void* t) {
    for (int i = 0; i < a.size; ++i)
        if (a.data[i] == t)
            return i;
    return -1;
}
}

extern "C" void** sub_140b59560(hkpWorld* self /* src: GUESS (medium) */, Opaque_140b59560_listener* listener /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: self -> hkpWorld)
    PtrArray& a = *(PtrArray*)&self->worldDeletionListeners;  // src: GUESS (medium)
    int idx = IndexOf(a, listener);  // src: GUESS (medium)
    a.data[idx] = nullptr;
    return a.data;
}
