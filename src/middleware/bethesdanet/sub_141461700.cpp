// name: bnet::OwnedPointer::~OwnedPointer_141461700  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461700: if fn slot a1[1] is set, call it with a1[0], clear a1[0], return result.
extern "C" void* sub_141461700(void** a1) {
    void* r = a1[1];
    if (r) {
        try {
            r = ((void* (*)(void*))r)(a1[0]);
        } catch (...) { throw; }
        a1[0] = 0;
    } else {
        a1[0] = 0;
    }
    return r;
}
