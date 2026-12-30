// name: bnet::OwnedPointer::~OwnedPointer_1412dd5c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the callback in self[1] with self[0] as context (if set), then clears self[0]; returns the call result.
extern "C" void* sub_1412dd5c0(void** self /* src: GUESS (medium) */) {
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
