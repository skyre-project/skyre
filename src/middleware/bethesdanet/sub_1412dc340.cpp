// name: bnet::OwnedPointer::~OwnedPointer_1412dc340  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc340: if a1[1] is set, call it with a1[0] and clear a1[0]; returns the callee result (or 0).
extern "C" void* sub_1412dc340(void** a1) {
    try {
        void* (*result)(void*) = (void* (*)(void*))a1[1];
        if (result) {
            void* r = result(a1[0]);
            a1[0] = 0;
            return r;
        } else {
            a1[0] = 0;
            return (void*)result;
        }
    } catch (...) {
        throw;
    }
}
