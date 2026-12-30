// name: bnet::OwnedPointer::~OwnedPointer_141391000  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141391000: if (p[1]) r = p[1](p[0]); p[0] = 0; return r (r = 0 if no callback)
extern "C" void* sub_141391000(void** ownedSlot);

namespace {
struct ClearSlot {
    void** p;
    ~ClearSlot() { *p = 0; }
};
}

extern "C" void* sub_141391000(void** ownedSlot /* src: GUESS (medium) */) {
    ClearSlot c{ownedSlot};
    void* (*fn)(void*) = (void* (*)(void*))ownedSlot[1];
    if (fn)
        return fn(*ownedSlot);
    return 0;
}
