// name: bnet::OwnedPointer::~OwnedPointer_14139d5c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14139d5c0: if (a1[1]) r = a1[1](*a1); *a1 = 0; return r
typedef void* (*sub_14139d5c0_fn)(void*);
extern "C" void* sub_14139d5c0(void** a1) {
    sub_14139d5c0_fn result = (sub_14139d5c0_fn)a1[1];
    void* r;
    try {
        if (result) {
            r = result(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
            r = (void*)result;
        }
    } catch (...) {
        throw;
    }
    return r;
}
