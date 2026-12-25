// name: hkpWorld::RemoveListener  // src: GUESS (confidence: medium) (finds listener index in array at +0x1b8 and nulls that slot; hkpWorld-style listener removal)
// sub_140b58ea0: hkpWorld listener removal -- index of the listener in the hkArray at +0x1b8 (int size at +0x1c0),
// then null that slot. Retail quirk kept: not found -> index -1 and slot [-1] is cleared. Returns the array data
// pointer (left in rax by retail).
#include "types/ahkpWorld.h"
#include "types/hkpEntityListener.h"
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

extern "C" void** sub_140b58ea0(ahkpWorld* self, hkpEntityListener* listener /* src: GUESS (high) */) {  // src: GUESS (confidence: medium) (read off the code: self -> ahkpWorld)
    PtrArray& a = *(PtrArray*)&self->entityListeners;  // src: GUESS (medium) hkArray at +0x1b8
    int idx = IndexOf(a, listener);  // src: GUESS (medium) listener slot index
    a.data[idx] = nullptr;
    return a.data;
}
