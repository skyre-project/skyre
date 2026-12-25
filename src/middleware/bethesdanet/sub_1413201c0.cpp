// name: bnet::OwnedPointer::~OwnedPointer_1413201c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a {obj, fn} callback slot: if fn, call fn(obj) and clear obj; returns fn's result.
extern "C" void* sub_1413201c0(void** a1) {
    void* result;
    try {
        result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
