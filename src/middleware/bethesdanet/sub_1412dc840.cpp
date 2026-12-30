// name: bnet::OwnedPointer::~OwnedPointer_1412dc840  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if a[1] is set, then clears a[0] (function-object reset).
extern "C" void sub_1412dc840(void** self /* src: GUESS (medium) */) {
    try {
        void (*fn)(void*) = (void (*)(void*))self[1];
        if (fn) {
            fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
