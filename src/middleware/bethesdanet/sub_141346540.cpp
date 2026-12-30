// name: bnet::OwnedPointer::~OwnedPointer_141346540  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invoke optional manager fn a1[1](a1[0]) if set, then null the data slot a1[0]; returns call result.
typedef void* (*sub_141346540_fn)(void*);

extern "C" void* sub_141346540(void** self /* src: GUESS (high) */) {
    void* r;
    sub_141346540_fn fn = (sub_141346540_fn)self[1];
    if (fn) {
        try {
            r = fn(self[0]);
        } catch (...) { throw; }
        self[0] = 0;
    } else {
        self[0] = 0;
        r = (void*)fn;
    }
    return r;
}
