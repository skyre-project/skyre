// name: bnet::OwnedPointer::~OwnedPointer_1412dc5c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc5c0: if (self[1]) r = self[1](self[0]); self[0] = 0; return r (r = self[1] when null)
extern "C" void* sub_1412dc5c0(void** self /* src: GUESS (medium) */) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = (Fn)self[1];
        if (f) {
            void* r = f(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return f;
    } catch (...) {
        throw;
    }
}
