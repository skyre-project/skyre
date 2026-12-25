// name: bnet::OwnedPointer::~OwnedPointer_1413c6470  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413c6470: functor release -- if a1[1] is set, call it with a1[0]; then null a1[0]; return the fn slot
extern "C" void* sub_1413c6470(void** a1) {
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
