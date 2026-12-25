// name: bnet::OwnedPointer::~OwnedPointer_141421420  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_141421420(void** a1) {
    void* result;
    try {
        result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
