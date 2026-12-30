// name: bnet::OwnedPointer::~OwnedPointer_14131fc00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131fc00: if (self[1]) r = self[1](*self); *self = 0; return r;
extern "C" void* sub_14131fc00(void** self /* src: GUESS (high) */) {
    void* r;
    try {
        void* f = self[1];
        if (f) {
            r = ((void* (*)(void*))f)(*self);
            *self = 0;
        } else {
            *self = 0;
            r = f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
