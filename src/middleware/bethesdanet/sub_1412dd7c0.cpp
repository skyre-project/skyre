// name: bnet::OwnedPointer::~OwnedPointer_1412dd7c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd7c0: if (a1[1]) { r = a1[1](a1[0]); a1[0] = 0; return r; } else { a1[0] = 0; return 0; }
extern "C" void* sub_1412dd7c0(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
