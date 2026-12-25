// name: bnet::OwnedPointer::~OwnedPointer_141310be0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310be0: if a1[1] is set, call it with *a1, then zero *a1; else zero *a1.
extern "C" void* sub_141310be0(void** a1) {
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
