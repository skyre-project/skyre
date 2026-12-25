// name: bnet::OwnedPointer::~OwnedPointer_1413c2310  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413c2310(void** a1) {
    try {
        void* (*result)(void*) = (void* (*)(void*))a1[1];
        if (result) {
            result = (void* (*)(void*))result(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return (void*)result;
    } catch (...) {
        throw;
    }
}
