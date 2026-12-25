// name: bnet::OwnedPointer::~OwnedPointer_141443760  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141443760: if (cb = a1[1]) cb(a1[0]); a1[0] = 0;
extern "C" void sub_141443760(void** a1) {
    void (*fn)(void*) = (void (*)(void*))a1[1];
    if (fn) {
        try {
            fn(a1[0]);
        } catch (...) { throw; }
        a1[0] = 0;
    } else {
        a1[0] = 0;
    }
}
