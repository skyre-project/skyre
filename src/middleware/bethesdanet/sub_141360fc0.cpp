// name: bnet::OwnedPointer::~OwnedPointer_141360fc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141360fc0: if a1[1] is non-null, call it with a1[0], then zero a1[0]; return the result.
typedef void* (*FnT)(void*);

extern "C" void* sub_141360fc0(void** a1) {
    try {
        void* result = a1[1];
        if (result) {
            result = ((FnT)result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
