// name: bnet::OwnedPointer::~OwnedPointer_141481910  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored callback (a1[1]) with the context (a1[0]) if set, then clears a1[0].
extern "C" void* sub_141481910(void** a1) {
    void* result;
    try {
        result = a1[1];
        if (result) {
            result = ((void* (*)(void*))a1[1])(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
