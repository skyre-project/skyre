// name: bnet::OwnedPointer::~OwnedPointer_1413c8720  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413c8720: if holder->fn (+8) is set, call it with holder->arg (+0); then clear +0.
extern "C" void sub_1413c8720(void** self /* src: GUESS (high) */) {
    try {
        void (*f)(void*) = (void (*)(void*))self[1];
        if (f)
            f(self[0]);
        self[0] = 0;
    } catch (...) {
        throw;
    }
}
