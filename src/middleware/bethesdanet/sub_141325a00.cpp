// name: bnet::OwnedPointer::~OwnedPointer_141325a00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141325a00: if (self[1]) r = self[1](self[0]); self[0] = 0; return r;
extern "C" void* sub_141325a00(void** self /* src: GUESS (high) */) {
    try {
        void* r = self[1];
        if (r) {
            r = ((void* (*)(void*))self[1])(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
