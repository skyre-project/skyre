// name: bnet::OwnedPointer::~OwnedPointer_1412dd400  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd400: if a1[1] non-null, r = a1[1](a1[0]); a1[0]=0; return r (0 if no callback)
extern "C" void* sub_1412dd400(void** a1) {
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
