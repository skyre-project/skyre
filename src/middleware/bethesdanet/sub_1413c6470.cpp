// name: bnet::OwnedPointer::~OwnedPointer_1413c6470  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413c6470: functor release -- if self[1] is set, call it with self[0]; then null self[0]; return the fn slot
extern "C" void* sub_1413c6470(void** self /* src: GUESS (high) */) {
    try {
        void* result = self[1];
        if (result) {
            result = ((void* (*)(void*))result)(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
