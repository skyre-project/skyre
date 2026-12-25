// name: bnet::OwnedPointer::~OwnedPointer_14135e640  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset {obj,fn} record: if fn, r = fn(obj); obj = 0; return r.
#include <windows.h>
namespace {
struct ResetGuard {
    void** p;
    ~ResetGuard() { *p = 0; }
};
}
extern "C" void* sub_14135e640(void** a1) {
    ResetGuard g{a1};
    void* (*f)(void*) = (void* (*)(void*))a1[1];
    if (f)
        return f(a1[0]);
    return f;
}
