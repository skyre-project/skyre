// name: bnet::OwnedPointer::~OwnedPointer_1413c2310  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413c2310(void** self /* src: GUESS (high) */) {
    try {
        void* (*result)(void*) = (void* (*)(void*))self[1];
        if (result) {
            result = (void* (*)(void*))result(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return (void*)result;
    } catch (...) {
        throw;
    }
}
