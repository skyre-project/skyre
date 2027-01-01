// name: bnet::OwnedPointer::~OwnedPointer_141421420  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_141421420(void** self /* src: GUESS (high) */) noexcept {
    void* result;
    {
        result = self[1];
        if (result) {
            result = ((void* (*)(void*))result)(*self);
            *self = 0;
        } else {
            *self = 0;
        }
    }
    return result;
}
