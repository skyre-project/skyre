// name: bnet::OwnedPointer::~OwnedPointer_14131fc80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131fc80: if (a[1]) a[1](a[0]); a[0] = 0;  (call-then-clear reset thunk)
extern "C" void sub_14131fc80(void** self /* src: GUESS (high) */) {
    try {
        void (*f)(void*) = (void (*)(void*))self[1];
        if (f) {
            f(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
