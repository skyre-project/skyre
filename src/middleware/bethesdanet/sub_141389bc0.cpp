// name: bnet::OwnedPointer::~OwnedPointer_141389bc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141389bc0: if manager (a1[1]) non-null, r = manager(a1[0]); a1[0] = 0; return r (or manager ptr, which is 0 here)
extern "C" void* sub_141389bc0(void** a1) {
    void* (*result)(void*) = (void* (*)(void*))a1[1];
    if (result) {
        result = (void* (*)(void*))result(a1[0]);
        a1[0] = 0;
    } else {
        a1[0] = 0;
    }
    return (void*)result;
}
