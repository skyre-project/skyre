// name: bnet::OwnedPointer::~OwnedPointer_141461dd0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461dd0: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the callee result (or the null fn ptr).
typedef void* (*FnPtr)(void*);

extern "C" void* sub_141461dd0(void** self /* src: GUESS (high) */) {
    try {
        FnPtr f = (FnPtr)self[1];
        if (f) {
            void* r = f(self[0]);
            self[0] = 0;
            return r;
        } else {
            self[0] = 0;
            return (void*)f;
        }
    } catch (...) {
        throw;
    }
}
