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

extern "C" void* sub_14131ff80(void** a1) {
    Clear g = {a1};
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    if (fn)
        return fn(*a1);
    return 0;
}
