// name: bnet::OwnedPointer::~OwnedPointer_141320140  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141320140: if (self[1]) r = self[1](self[0]); self[0] = 0; return r;
extern "C" void* sub_141320140(void** self /* src: GUESS (high) */) {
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
