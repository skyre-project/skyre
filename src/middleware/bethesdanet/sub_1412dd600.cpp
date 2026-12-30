// name: bnet::OwnedPointer::~OwnedPointer_1412dd600  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd600: if self[1] is set, call it with self[0], then zero self[0]; returns the call result (or 0).
extern "C" void* sub_1412dd600(void** self /* src: GUESS (medium) */) {
    try {
        if (self[1]) {
            void* r = ((void* (*)(void*))self[1])(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
