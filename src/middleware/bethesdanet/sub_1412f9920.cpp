// name: bnet::OwnedPointer::~OwnedPointer_1412f9920  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Conditional invoke-and-clear of a two-slot callable (a1[0]=arg, a1[1]=fn); returns fn slot value.
typedef void* (*sub_fn_t)(void*);
extern "C" void* sub_1412f9920(void** a1) {
    void* result;
    try {
        result = a1[1];
        if (result) {
            result = ((sub_fn_t)result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
