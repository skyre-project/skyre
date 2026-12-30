// name: bnet::OwnedPointer::~OwnedPointer_1412dd200  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
extern "C" void* sub_1412dd200(void** self /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            void* r = fn(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
