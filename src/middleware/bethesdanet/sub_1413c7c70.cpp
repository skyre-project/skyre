// name: bnet::OwnedPointer::~OwnedPointer_1413c7c70  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413c7c70: if (a[1]) r = a[1](a[0]); a[0] = 0; return r (r = a[1] when null)
extern "C" void* sub_1413c7c70(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    if (fn) {
        void* r = fn(a1[0]);
        a1[0] = 0;
        return r;
    }
    a1[0] = 0;
    return (void*)fn;
}
