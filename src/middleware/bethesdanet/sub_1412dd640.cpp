// name: bnet::OwnedPointer::~OwnedPointer_1412dd640  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd640: if (self[1]) r = self[1](*self); *self = 0; return r;
extern "C" void* sub_1412dd640(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* r = 0;
    try {
        if (fn) {
            r = fn(*self);
        }
        *self = 0;
    } catch (...) {
        throw;
    }
    return r;
}
