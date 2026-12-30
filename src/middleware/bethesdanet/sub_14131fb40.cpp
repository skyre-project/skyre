// name: bnet::OwnedPointer::~OwnedPointer_14131fb40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored callback (self[1]) on the stored context (self[0]) if set, then nulls the context.
extern "C" void* sub_14131fb40(void** self /* src: GUESS (high) */) {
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
