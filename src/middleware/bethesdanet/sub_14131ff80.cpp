// name: bnet::OwnedPointer::~OwnedPointer_14131ff80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored invoker on the held object, then nulls the object slot.
#include <windows.h>
#include <stddef.h>

namespace {
struct Clear {
    void** p;
    ~Clear() { *p = 0; }
};
}

extern "C" void* sub_14131ff80(void** self /* src: GUESS (high) */) {
    Clear g = {self};
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    if (fn)
        return fn(*self);
    return 0;
}
