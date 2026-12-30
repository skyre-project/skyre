// name: bnet::OwnedPointer::~OwnedPointer_1412f5430  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f5430: if (self[1]) r = self[1](*self); *self = 0; return r;
extern "C" void* sub_1412f5430(void** self /* src: GUESS (high) */) {
    typedef void* (*FnT)(void*);
    FnT result = (FnT)self[1];
    try {
        if (result) {
            result = (FnT)result(*self);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return (void*)result;
}
