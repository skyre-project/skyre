// name: bnet::OwnedPointer::~OwnedPointer_1412dc340  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dc340: if self[1] is set, call it with self[0] and clear self[0]; returns the callee result (or 0).
extern "C" void* sub_1412dc340(void** self /* src: GUESS (medium) */) {
    try {
        void* (*result)(void*) = (void* (*)(void*))self[1];
        if (result) {
            void* r = result(self[0]);
            self[0] = 0;
            return r;
        } else {
            self[0] = 0;
            return (void*)result;
        }
    } catch (...) {
        throw;
    }
}
