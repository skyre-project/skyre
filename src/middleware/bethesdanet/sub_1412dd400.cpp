// name: bnet::OwnedPointer::~OwnedPointer_1412dd400  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd400: if self[1] non-null, r = self[1](self[0]); self[0]=0; return r (0 if no callback)
extern "C" void* sub_1412dd400(void** self /* src: GUESS (medium) */) {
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
