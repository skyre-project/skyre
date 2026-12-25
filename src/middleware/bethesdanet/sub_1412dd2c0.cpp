// name: bnet::OwnedPointer::~OwnedPointer_1412dd2c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd2c0: if (p->fn) { r = p->fn(p->arg); p->arg = 0; return r; } else { p->arg = 0; return 0; }
extern "C" void* sub_1412dd2c0(void** a1) {
    void* (*result)(void*) = (void* (*)(void*))a1[1];
    if (result) {
        void* r = result(a1[0]);
        a1[0] = 0;
        return r;
    }
    a1[0] = 0;
    return result;
}
