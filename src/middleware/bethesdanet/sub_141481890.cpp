// name: bnet::OwnedPointer::~OwnedPointer_141481890  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141481890: if fn=a1[1] non-null, r=fn(a1[0]); a1[0]=0; return r (0 if no fn)
extern "C" void* sub_141481890(void** a1) {
    try {
        if (a1[1]) {
            void* r = ((void* (*)(void*))a1[1])(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
