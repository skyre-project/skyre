// name: bnet::OwnedPointer::~OwnedPointer_1412dc400  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc400: if (self[1]) { r = self[1](self[0]); self[0]=0; return r; } self[0]=0; return 0;
extern "C" void* sub_1412dc400(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    try {
        if (fn) {
            void* r = fn(*self);
            *self = 0;
            return r;
        }
        *self = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
