// name: bnet::OwnedPointer::~OwnedPointer_1412dcc40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1412dcc40(void** self /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        void* r = 0;
        if (fn) {
            r = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
