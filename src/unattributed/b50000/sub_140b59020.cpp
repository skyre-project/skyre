// name: hkpWorld::removeContactListener  // src: GUESS (confidence: medium) (finds listener by linear search in hkArray at +0x1f8, nulls its slot without shrinking)
// sub_140b59020: hkpWorld listener removal -- index of the listener in the hkArray at +0x1f8 (int size at +0x200),
// then null that slot. Retail quirk kept: not found -> index -1 and slot [-1] is cleared. Returns the array data
// pointer (left in rax by retail).
#include "types/ahkpWorld.h"
#include "types/FOIslandActivationListener.h"
namespace {
struct PtrArray {
    void** data;
    int size;
};  // src: GUESS (medium) (hkArray layout: data, size)
inline int IndexOf(const PtrArray& a /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */) {
    for (int i /* src: GUESS (high) */ = 0; i < a.size; ++i)
        if (a.data[i] == target)
            return i;
    return -1;
}
}

extern "C" void** sub_140b59020(ahkpWorld* self, FOIslandActivationListener* listener /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: self -> ahkpWorld)
    PtrArray& a = *(PtrArray*)&self->islandActivationListeners;  // src: GUESS (medium) (hkArray at +0x1f8)
    int idx = IndexOf(a, listener);  // src: GUESS (medium) (index of listener, -1 if absent)
    a.data[idx] = nullptr;
    return a.data;
}
