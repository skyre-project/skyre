// name: bnet::OwnedPointer::~OwnedPointer_1412dd740  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd740: if p[1] is set, r = p[1](*p); then *p = 0; return r (or p[1] when null)
extern "C" void* sub_1412dd740(void** a1) {
    void* result;
    try {
        result = a1[1];
        if (result) {
            result = ((void* (*)(void*))a1[1])(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
