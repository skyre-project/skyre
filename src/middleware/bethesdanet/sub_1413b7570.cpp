// name: bnet::OwnedPointer::~OwnedPointer_1413b7570  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b7570: if a1[1] is set, call it with a1[0], null a1[0], return the result.
extern "C" void* sub_1413b7570(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    try {
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return (void*)fn;
    } catch (...) {
        throw;
    }
}
