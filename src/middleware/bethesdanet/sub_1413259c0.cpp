// name: bnet::OwnedPointer::~OwnedPointer_1413259c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invoke functor at a1[1] on a1[0] (if set), return its result, then clear a1[0].
#include <windows.h>
namespace {
struct ClearSlot {
    void** p;
    ~ClearSlot() { *p = 0; }
};
}
extern "C" void* sub_1413259c0(void** a1) {
    ClearSlot g = {a1};
    void* (*f)(void*) = (void* (*)(void*))a1[1];
    if (f)
        return f(a1[0]);
    return 0;
}
