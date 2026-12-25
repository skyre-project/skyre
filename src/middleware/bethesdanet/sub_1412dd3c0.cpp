// name: bnet::OwnedPointer::~OwnedPointer_1412dd3c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd3c0: if a1[1] is set, call it with a1[0], clear a1[0], return the result.
typedef void* (*sub_1412dd3c0_fn)(void*);
extern "C" void* sub_1412dd3c0(void** a1) {
    try {
        sub_1412dd3c0_fn f = (sub_1412dd3c0_fn)a1[1];
        void* result = (void*)f;
        if (f) {
            result = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
