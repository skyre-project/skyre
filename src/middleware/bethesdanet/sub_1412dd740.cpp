// name: bnet::OwnedPointer::~OwnedPointer_1412dd740  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd740: if p[1] is set, r = p[1](*p); then *p = 0; return r (or p[1] when null)
extern "C" void* sub_1412dd740(void** self /* src: GUESS (medium) */) {
    void* result;
    try {
        result = self[1];
        if (result) {
            result = ((void* (*)(void*))self[1])(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
