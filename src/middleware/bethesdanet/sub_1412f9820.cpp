// name: bnet::OwnedPointer::~OwnedPointer_1412f9820  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412f9820: if a1[1] is set, call it with a1[0], then zero a1[0]; else just zero a1[0]. Returns the call result (rax).
typedef void* (*sub_1412f9820_fn)(void*);

extern "C" void* sub_1412f9820(void** a1) {
    void* result;
    try {
        result = a1[1];
        if (result) {
            result = ((sub_1412f9820_fn)result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
