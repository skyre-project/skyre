// name: bnet::OwnedPointer::~OwnedPointer_1413c7070  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413c7070(void** a1) {
    void* (*result)(void*) = (void* (*)(void*))a1[1];
    try {
        if (result) {
            result = (void* (*)(void*))result(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
        }
    } catch (...) {
        throw;
    }
    return (void*)result;
}
