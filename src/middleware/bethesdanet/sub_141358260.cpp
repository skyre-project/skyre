// name: bnet::OwnedPointer::~OwnedPointer_141358260  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if a[1] is non-null, zeroes a[0], and returns the call result (or null).
#include <windows.h>

namespace {
struct SlotPair {
    void* obj;
    void* (*fn)(void*);
};

}  // namespace
extern "C" void* sub_141358260(SlotPair* ownedSlot /* src: GUESS (medium) */) {
    void* result = ownedSlot->fn;
    try {
        if (result) {
            result = ((void* (*)(void*))result)(ownedSlot->obj);
            ownedSlot->obj = 0;
        } else {
            ownedSlot->obj = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
