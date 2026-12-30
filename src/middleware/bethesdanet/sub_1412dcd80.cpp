// name: bnet::OwnedPointer::~OwnedPointer_1412dcd80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcd80: if fn (a1[1]) is set, call fn(obj) and clear obj; otherwise clear obj. Returns the call result.
#include <windows.h>

namespace {
struct Slot {
    void* obj;
    void* (*fn)(void*);
};
}

extern "C" void* sub_1412dcd80(Slot* self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = self->fn;
    if (fn) {
        void* r;
        try {
            r = fn(self->obj);
        } catch (...) {
            throw;
        }
        self->obj = 0;
        return r;
    }
    self->obj = 0;
    return 0;
}
