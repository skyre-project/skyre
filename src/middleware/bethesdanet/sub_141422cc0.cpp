// name: bnet::OwnedPointer::~OwnedPointer_141422cc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141422cc0: if (self[1]) r = self[1](self[0]); self[0] = 0; return r;
extern "C" void* sub_141422cc0(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        void* r = 0;
        if (fn) {
            r = fn(self[0]);
        }
        self[0] = 0;
        return r;
    } catch (...) {
        throw;
    }
}
