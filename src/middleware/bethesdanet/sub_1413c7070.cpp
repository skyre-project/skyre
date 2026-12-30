// name: bnet::OwnedPointer::~OwnedPointer_1413c7070  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413c7070(void** self /* src: GUESS (high) */) {
    void* (*result)(void*) = (void* (*)(void*))self[1];
    try {
        if (result) {
            result = (void* (*)(void*))result(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    } catch (...) {
        throw;
    }
    return (void*)result;
}
