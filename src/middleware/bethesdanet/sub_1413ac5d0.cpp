// name: bnet::OwnedPointer::~OwnedPointer_1413ac5d0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413ac5d0: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or 0).
typedef void* (*FnPtr)(void*);

extern "C" void* sub_1413ac5d0(void** a1) {
    try {
        FnPtr fn = (FnPtr)a1[1];
        void* result = (void*)fn;
        if (fn) {
            result = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
