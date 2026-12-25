// name: hkpWorld::RemoveContactListener  // src: GUESS (confidence: medium) (finds the listener's index in the hkArray at +0x1d8 and nulls that slot without shifting; the exact )
// sub_140b58de0: hkpWorld listener removal -- index of the listener in the hkArray at +0x1d8 (int size at +0x1e0),
// then null that slot. Retail quirk kept: not found -> index -1 and slot [-1] is cleared. Returns the array data
// pointer (left in rax by retail).
#include "types/ahkpWorld.h"
#include "types/bhkWorld__bhkConstraintProjector.h"
namespace {
struct PtrArray {
    void** data;
    int size;
};
inline int IndexOf(const PtrArray& a /* src: GUESS (high) */, void* t /* src: GUESS (high) */) {
    for (int i /* src: GUESS (high) */ = 0; i < a.size; ++i)
        if (a.data[i] == t)
            return i;
    return -1;
}
}

extern "C" void** sub_140b58de0(ahkpWorld* self, bhkWorld__bhkConstraintProjector* listener /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: self -> ahkpWorld)
    PtrArray& a = *(PtrArray*)&self->constraintListeners;  // src: GUESS (medium)
    int idx = IndexOf(a, listener);  // src: GUESS (medium)
    a.data[idx] = nullptr;
    return a.data;
}
