// name: bnet::OwnedPointer::~OwnedPointer_1413c7c70  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413c7c70: if (a[1]) r = a[1](a[0]); a[0] = 0; return r (r = a[1] when null)
extern "C" void* sub_1413c7c70(void** self /* src: GUESS (high) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    if (fn) {
        void* r = fn(self[0]);
        self[0] = 0;
        return r;
    }
    self[0] = 0;
    return (void*)fn;
}
