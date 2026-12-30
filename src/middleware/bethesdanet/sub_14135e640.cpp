// name: bnet::OwnedPointer::~OwnedPointer_14135e640  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset {obj,fn} record: if fn, r = fn(obj); obj = 0; return r.
#include <windows.h>
namespace {
struct ResetGuard {
    void** p;
    ~ResetGuard() { *p = 0; }
};
}
extern "C" void* sub_14135e640(void** ownedSlot /* src: GUESS (medium) */) {
    ResetGuard g{ownedSlot};
    void* (*f)(void*) = (void* (*)(void*))ownedSlot[1];
    if (f)
        return f(ownedSlot[0]);
    return f;
}
