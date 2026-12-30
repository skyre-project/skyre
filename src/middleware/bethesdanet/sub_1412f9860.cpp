// name: bnet::OwnedPointer::~OwnedPointer_1412f9860  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f9860: if (self[1]) { r = self[1](self[0]); self[0] = 0; return r; } else { self[0] = 0; return 0; }
extern "C" void* sub_1412f9860(void** self /* src: GUESS (high) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    if (fn) {
        void* r;
        try {
            r = fn(self[0]);
        } catch (...) { throw; }
        self[0] = 0;
        return r;
    }
    self[0] = 0;
    return fn;
}
