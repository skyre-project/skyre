// name: bnet::OwnedPointer::~OwnedPointer_141481890  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141481890: if fn=self[1] non-null, r=fn(self[0]); self[0]=0; return r (0 if no fn)
extern "C" void* sub_141481890(void** self /* src: GUESS (high) */) {
    try {
        if (self[1]) {
            void* r = ((void* (*)(void*))self[1])(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
