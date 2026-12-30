// name: bnet::OwnedPointer::~OwnedPointer_141352fa0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141352fa0: if fn=self[1], r=fn(self[0]); self[0]=0; return r (else self[0]=0; return 0)
extern "C" void* sub_141352fa0(void** self /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
