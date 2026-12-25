// name: bnet::OwnedPointer::~OwnedPointer_1412dd600  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd600: if a1[1] is set, call it with a1[0], then zero a1[0]; returns the call result (or 0).
extern "C" void* sub_1412dd600(void** a1) {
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
