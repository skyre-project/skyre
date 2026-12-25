// name: bnet::OwnedPointer::~OwnedPointer_1413198c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if non-null, then clears a[0] (function-object release).
extern "C" void sub_1413198c0(void** a) {
    try {
        void (*fn)(void*) = (void (*)(void*))a[1];
        if (fn) {
            fn(a[0]);
            a[0] = 0;
        } else {
            a[0] = 0;
        }
    } catch (...) {
        throw;
    }
}
