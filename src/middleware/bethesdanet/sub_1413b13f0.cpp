// name: bnet::OwnedPointer::~OwnedPointer_1413b13f0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1413b13f0(void** a1) {
    try {
        void* result = a1[1];
        if (result) {
            result = ((void* (*)(void*))result)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
