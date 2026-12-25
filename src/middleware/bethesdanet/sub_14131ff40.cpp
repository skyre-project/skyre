// name: bnet::OwnedPointer::~OwnedPointer_14131ff40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_14131ff40: if fn (a1[1]) is set, call fn(*a1); then clear *a1 and return the call result.
typedef void* (*FnT)(void*);

extern "C" void* sub_14131ff40(void** a1) {
    void* result = a1[1];
    if (result) {
        try {
            result = ((FnT)result)(*a1);
        } catch (...) {
            throw;
        }
        *a1 = 0;
    } else {
        *a1 = 0;
    }
    return result;
}
