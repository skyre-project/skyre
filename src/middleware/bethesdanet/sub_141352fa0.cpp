// name: bnet::OwnedPointer::~OwnedPointer_141352fa0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141352fa0: if fn=a1[1], r=fn(a1[0]); a1[0]=0; return r (else a1[0]=0; return 0)
extern "C" void* sub_141352fa0(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
