// name: bnet::OwnedPointer::~OwnedPointer_14131fb40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored callback (a1[1]) on the stored context (a1[0]) if set, then nulls the context.
extern "C" void* sub_14131fb40(void** a1) {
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
