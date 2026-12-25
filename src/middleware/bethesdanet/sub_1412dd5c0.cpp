// name: bnet::OwnedPointer::~OwnedPointer_1412dd5c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the callback in a1[1] with a1[0] as context (if set), then clears a1[0]; returns the call result.
extern "C" void* sub_1412dd5c0(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(*a1);
            *a1 = 0;
            return r;
        }
        *a1 = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
