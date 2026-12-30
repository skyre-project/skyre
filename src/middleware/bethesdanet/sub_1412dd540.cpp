// name: bnet::OwnedPointer::~OwnedPointer_1412dd540  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls self[1](self[0]) if set, clears self[0], and returns the callee's result (0 if no callee).
extern "C" void* sub_1412dd540(void** self /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(*self);
            *self = 0;
            return r;
        }
        *self = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
