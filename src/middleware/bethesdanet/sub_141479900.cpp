// name: bnet::OwnedPointer::~OwnedPointer_141479900  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141479900: if (a1[1]) { r = a1[1](*a1); *a1 = 0; } else { *a1 = 0; } return r;
typedef void* (*sub_141479900_fn)(void*);

extern "C" void* sub_141479900(void** a1) {
    try {
        sub_141479900_fn f = (sub_141479900_fn)a1[1];
        void* r = 0;
        if (f) {
            r = f(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
