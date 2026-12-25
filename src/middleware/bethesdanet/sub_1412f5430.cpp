// name: bnet::OwnedPointer::~OwnedPointer_1412f5430  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f5430: if (a1[1]) r = a1[1](*a1); *a1 = 0; return r;
extern "C" void* sub_1412f5430(void** a1) {
    typedef void* (*FnT)(void*);
    FnT result = (FnT)a1[1];
    try {
        if (result) {
            result = (FnT)result(*a1);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return (void*)result;
}
