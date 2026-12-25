// name: bnet::OwnedPointer::~OwnedPointer_141378ba0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141378ba0: if a1[1] non-null, r = a1[1](*a1); then *a1 = 0; return r (or null).
extern "C" void* sub_141378ba0(void** a1) {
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
