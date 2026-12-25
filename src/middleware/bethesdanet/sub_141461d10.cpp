// name: bnet::OwnedPointer::~OwnedPointer_141461d10  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461d10: if a1[1] is set, call it with *a1 and return its result; always zero *a1.
extern "C" void* sub_141461d10(void** a1) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            void* r = fn(*a1);
            *a1 = 0;
            return r;
        }
        *a1 = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
