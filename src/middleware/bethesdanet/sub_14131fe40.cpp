// name: bnet::OwnedPointer::~OwnedPointer_14131fe40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a1[1](a1[0]) if the callback is set, then clears a1[0].
extern "C" void sub_14131fe40(void** a1) {
    try {
        void (*f)(void*) = (void (*)(void*))a1[1];
        if (f) {
            f(a1[0]);
        }
        a1[0] = 0;
    } catch (...) {
        throw;
    }
}
