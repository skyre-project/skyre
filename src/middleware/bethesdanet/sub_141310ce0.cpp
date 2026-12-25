// name: bnet::OwnedPointer::~OwnedPointer_141310ce0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
namespace {
struct ClearSlot {
    void** p;
    ~ClearSlot() { *p = 0; }
};
}
extern "C" void* sub_141310ce0(void** a1) {
    ClearSlot g{a1};
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* r = 0;
    if (fn) r = fn(a1[0]);
    return r;
}
