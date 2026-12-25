// name: bnet::OwnedPointer::~OwnedPointer_1412dd540  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a1[1](a1[0]) if set, clears a1[0], and returns the callee's result (0 if no callee).
extern "C" void* sub_1412dd540(void** a1) {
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
