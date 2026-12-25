// name: bnet::OwnedPointer::~OwnedPointer_1412dc580  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback a1[1] with a1[0], then nulls a1[0]; returns callback result (or null).
extern "C" void* sub_1412dc580(void** a1) {
    try {
        void* fn = a1[1];
        if (fn) {
            void* r = ((void* (*)(void*))fn)(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return fn;
    } catch (...) {
        throw;
    }
}
