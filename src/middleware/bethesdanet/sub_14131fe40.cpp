// name: bnet::OwnedPointer::~OwnedPointer_14131fe40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls self[1](self[0]) if the callback is set, then clears self[0].
extern "C" void sub_14131fe40(void** self /* src: GUESS (high) */) {
    try {
        void (*f)(void*) = (void (*)(void*))self[1];
        if (f) {
            f(self[0]);
        }
        self[0] = 0;
    } catch (...) {
        throw;
    }
}
