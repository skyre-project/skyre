// name: bnet::OwnedPointer::~OwnedPointer_141310c20  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310c20: if a1[1] is set, call it with a1[0] and then clear a1[0]; otherwise clear a1[0]. Returns the call result.
typedef void* (*InvokeFn)(void*);

namespace {
struct SlotClear {
    void** p;
    ~SlotClear() { *p = 0; }
};
}

extern "C" void* sub_141310c20(void** self /* src: GUESS (medium) */) {
    SlotClear g{self};
    InvokeFn f = (InvokeFn)self[1];
    void* r = 0;
    if (f)
        r = f(self[0]);
    return r;
}
