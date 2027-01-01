// name: bnet::OwnedPointer::~OwnedPointer_141441b90  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_141441b90(void** self /* src: GUESS (high) */) noexcept {
    void* result = self[1];
    {
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    }
    return result;
}
