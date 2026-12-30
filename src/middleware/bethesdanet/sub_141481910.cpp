// name: bnet::OwnedPointer::~OwnedPointer_141481910  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored callback (self[1]) with the context (self[0]) if set, then clears self[0].
extern "C" void* sub_141481910(void** self /* src: GUESS (high) */) {
    void* result;
    try {
        result = self[1];
        if (result) {
            result = ((void* (*)(void*))self[1])(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
