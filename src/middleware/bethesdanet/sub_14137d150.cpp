// name: bnet::OwnedPointer::~OwnedPointer_14137d150  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14137d150: if ownedSlot[1] non-null, r = ownedSlot[1](ownedSlot[0]); ownedSlot[0] = 0; return r
#include <windows.h>

extern "C" void* sub_14137d150(void** ownedSlot /* src: GUESS (medium) */) {
    void* result;
    try {
        result = ownedSlot[1] ? ((void* (*)(void*))ownedSlot[1])(ownedSlot[0]) : nullptr;
        ownedSlot[0] = nullptr;
    } catch (...) {
        throw;
    }
    return result;
}
