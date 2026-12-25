// name: bnet::OwnedPointer::~OwnedPointer_1412f9860  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f9860: if (a1[1]) { r = a1[1](a1[0]); a1[0] = 0; return r; } else { a1[0] = 0; return 0; }
extern "C" void* sub_1412f9860(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    if (fn) {
        void* r;
        try {
            r = fn(a1[0]);
        } catch (...) { throw; }
        a1[0] = 0;
        return r;
    }
    a1[0] = 0;
    return fn;
}
