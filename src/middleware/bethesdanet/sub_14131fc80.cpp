// name: bnet::OwnedPointer::~OwnedPointer_14131fc80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131fc80: if (a[1]) a[1](a[0]); a[0] = 0;  (call-then-clear reset thunk)
extern "C" void sub_14131fc80(void** a1) {
    try {
        void (*f)(void*) = (void (*)(void*))a1[1];
        if (f) {
            f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
