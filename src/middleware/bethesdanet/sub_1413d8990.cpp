// name: bnet::OwnedPointer::~OwnedPointer_1413d8990  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413d8990: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r (indirect call + clear)
extern "C" void* sub_1413d8990(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
