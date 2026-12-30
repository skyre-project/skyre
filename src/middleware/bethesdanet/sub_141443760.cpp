// name: bnet::OwnedPointer::~OwnedPointer_141443760  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141443760: if (cb = self[1]) cb(self[0]); self[0] = 0;
extern "C" void sub_141443760(void** self /* src: GUESS (high) */) {
    void (*fn)(void*) = (void (*)(void*))self[1];
    if (fn) {
        try {
            fn(self[0]);
        } catch (...) { throw; }
        self[0] = 0;
    } else {
        self[0] = 0;
    }
}
