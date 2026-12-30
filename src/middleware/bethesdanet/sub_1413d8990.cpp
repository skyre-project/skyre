// name: bnet::OwnedPointer::~OwnedPointer_1413d8990  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413d8990: if (self[1]) r = self[1](self[0]); self[0] = 0; return r (indirect call + clear)
extern "C" void* sub_1413d8990(void** self /* src: GUESS (high) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
