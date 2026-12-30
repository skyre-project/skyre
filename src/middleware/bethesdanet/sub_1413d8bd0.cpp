// name: bnet::OwnedPointer::~OwnedPointer_1413d8bd0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413d8bd0: if (a1[1]) r = a1[1](*a1); *a1 = 0; return r;
typedef void* (*FnT)(void*);

extern "C" void* sub_1413d8bd0(void** self /* src: GUESS (medium) */) {
    void* result;
    try {
        FnT fn = (FnT)self[1];
        if (fn) {
            result = fn(*self);
            *self = 0;
        } else {
            *self = 0;
            result = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
