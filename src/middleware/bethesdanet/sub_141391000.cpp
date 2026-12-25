// name: bnet::OwnedPointer::~OwnedPointer_141391000  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141391000: if (p[1]) r = p[1](p[0]); p[0] = 0; return r (r = 0 if no callback)
extern "C" void* sub_141391000(void** a1);

namespace {
struct ClearSlot {
    void** p;
    ~ClearSlot() { *p = 0; }
};
}

extern "C" void* sub_141391000(void** a1) {
    ClearSlot c{a1};
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    if (fn)
        return fn(*a1);
    return 0;
}
