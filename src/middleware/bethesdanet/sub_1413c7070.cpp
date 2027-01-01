// name: bnet::OwnedPointer::~OwnedPointer_1413c7070  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413c7070(void** self /* src: GUESS (high) */) noexcept {
    void* (*result)(void*) = (void* (*)(void*))self[1];
    {
        if (result) {
            result = (void* (*)(void*))result(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    }
    return (void*)result;
}
