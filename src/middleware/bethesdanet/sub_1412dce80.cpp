// name: bnet::OwnedPointer::~OwnedPointer_1412dce80  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dce80: if fn slot a1[1] is set, call it with a1[0], then clear a1[0]; returns fn result.
typedef void* (*FnPtr)(void*);

extern "C" void* sub_1412dce80(void** self /* src: GUESS (medium) */) {
    void* result;
    try {
        result = self[1];
        if (result) {
            result = ((FnPtr)result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
