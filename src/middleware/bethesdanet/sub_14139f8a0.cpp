// name: bnet::OwnedPointer::~OwnedPointer_14139f8a0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14139f8a0: if (a1[1]) a1[1](a1[0]); a1[0] = 0;  (callback-then-clear thunk)
extern "C" void sub_14139f8a0(void** a1) {
    try {
        void (*fn)(void*) = (void (*)(void*))a1[1];
        if (fn) {
            fn(a1[0]);
        }
        a1[0] = nullptr;
    } catch (...) {
        throw;
    }
}
