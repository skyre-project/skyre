// name: bnet::OwnedPointer::~OwnedPointer_14131fb00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls *(p+8) with *p if non-null, then clears *p; returns the callee result (or the null fn-ptr).
extern "C" void* sub_14131fb00(void** p) {
    try {
        void* r = p[1];
        if (r) {
            r = ((void* (*)(void*))r)(p[0]);
            p[0] = 0;
        } else {
            p[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
