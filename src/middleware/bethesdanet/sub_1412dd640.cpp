// name: bnet::OwnedPointer::~OwnedPointer_1412dd640  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd640: if (a1[1]) r = a1[1](*a1); *a1 = 0; return r;
extern "C" void* sub_1412dd640(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* r = 0;
    try {
        if (fn) {
            r = fn(*a1);
        }
        *a1 = 0;
    } catch (...) {
        throw;
    }
    return r;
}
