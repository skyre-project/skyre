// name: bnet::OwnedPointer::~OwnedPointer_141461c10  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461c10: if (self[1]) r = self[1](self[0]); self[0] = 0; return r;
extern "C" void* sub_141461c10(void** self /* src: GUESS (high) */) {
    try {
        typedef void* (*Fn)(void*);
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
