// name: bnet::OwnedPointer::~OwnedPointer_141422cc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141422cc0: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_141422cc0(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        void* r = 0;
        if (fn) {
            r = fn(a1[0]);
        }
        a1[0] = 0;
        return r;
    } catch (...) {
        throw;
    }
}
